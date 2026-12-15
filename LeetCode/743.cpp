
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, list<pair<int, int>>> adj;

        for(int i = 0; i < times.size(); i++)
        {
            int u = times[i][0];
            int v = times[i][1];
            int t = times[i][2];

            adj[u].push_back({v, t});
        }

        vector<int> minTime(n + 1, INT_MAX);

        set<pair<int, int>> st; // {time, node}

        minTime[k] = 0;
        st.insert({0, k});

        while(!st.empty())
        {
            auto top = *(st.begin());
            int t = top.first;
            int node = top.second;
            st.erase(st.begin());

            for(auto & neighbour : adj[node])
            {
                if(t + neighbour.second < minTime[neighbour.first])
                {
                    auto record = st.find(make_pair(minTime[neighbour.first], neighbour.first));

                    if(record != st.end())
                    {
                        st.erase(record);
                    }

                    minTime[neighbour.first] = t + neighbour.second;
                    st.insert({minTime[neighbour.first], neighbour.first});
                }
            }
        }

        int ans = 0;

        for(int i = 1; i < n + 1; i++)
        {
            if(minTime[i] == INT_MAX)
                return -1;

            ans = max(ans, minTime[i]);
        }

        return ans;
    }
};

int main()
{
    Solution sol;

    int n, m, k;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<int>> times(m, vector<int>(3));

    cout << "Enter edges (u v time):" << endl;

    for(int i = 0; i < m; i++)
    {
        cin >> times[i][0] >> times[i][1] >> times[i][2];
    }

    cout << "Enter source node: ";
    cin >> k;

    int ans = sol.networkDelayTime(times, n, k);

    cout << "Network Delay Time: " << ans << endl;

    return 0;
}
