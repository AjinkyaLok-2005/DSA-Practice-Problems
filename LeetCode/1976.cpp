
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    typedef long long ll;
    int M = 1e9 + 7;

    int countPaths(int n, vector<vector<int>>& roads) {
        unordered_map<int, list<pair<int, int>>> adj;

        for(int i = 0; i < roads.size(); i++)
        {
            int u = roads[i][0];
            int v = roads[i][1];
            int t = roads[i][2];

            adj[u].push_back({v, t});
            adj[v].push_back({u, t});
        }

        vector<ll> time(n, LLONG_MAX);
        vector<int> pathCount(n, 0);

        time[0] = 0;
        pathCount[0] = 1;

        set<pair<ll, int>> st;
        st.insert({0, 0});

        while(!st.empty())
        {
            auto top = *(st.begin());
            ll t = top.first;
            int node = top.second;

            st.erase(st.begin());

            if(t > time[node])
                continue;

            for(auto neighbour : adj[node])
            {
                int nextNode = neighbour.first;
                int wt = neighbour.second;

                if(t + wt < time[nextNode])
                {
                    time[nextNode] = t + wt;
                    st.insert({time[nextNode], nextNode});

                    pathCount[nextNode] = pathCount[node];
                }
                else if(t + wt == time[nextNode])
                {
                    pathCount[nextNode] =
                        (pathCount[nextNode] + pathCount[node]) % M;
                }
            }
        }

        return pathCount[n-1];
    }
};

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> roads(m, vector<int>(3));

    for(int i = 0; i < m; i++)
    {
        cin >> roads[i][0] >> roads[i][1] >> roads[i][2];
    }

    Solution obj;

    cout << obj.countPaths(n, roads) << endl;

    return 0;
}
