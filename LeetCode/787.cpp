
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, list<pair<int, int>>> adj;

        for(int i = 0; i < flights.size(); i++)
        {
            int u = flights[i][0];
            int v = flights[i][1];
            int w = flights[i][2];

            adj[u].push_back({v, w});
        }

        vector<int> price(n, INT_MAX);
        price[src] = 0;

        queue<pair<int, int>> que;
        int stops = 0;

        que.push({src, 0});

        while(!que.empty() && stops <= k)
        {
            int N = que.size();

            while(N--)
            {
                auto top = que.front();
                int node = top.first;
                int nodeP = top.second;
                que.pop();

                for(auto neighbour : adj[node])
                {
                    if(nodeP + neighbour.second < price[neighbour.first])
                    {
                        price[neighbour.first] = nodeP + neighbour.second;

                        que.push({neighbour.first, price[neighbour.first]});
                    }
                }
            }

            stops++;
        }

        return price[dst] == INT_MAX ? -1 : price[dst];
    }
};

int main()
{
    int n = 4;

    vector<vector<int>> flights = {
        {0, 1, 100},
        {1, 2, 100},
        {2, 0, 100},
        {1, 3, 600},
        {2, 3, 200}
    };

    int src = 0;
    int dst = 3;
    int k = 1;

    Solution obj;

    int ans = obj.findCheapestPrice(n, flights, src, dst, k);

    cout << "Cheapest Price: " << ans << endl;

    return 0;
}
