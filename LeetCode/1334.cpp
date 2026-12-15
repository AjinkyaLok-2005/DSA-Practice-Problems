
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        const int INF = 1e9;
        vector<vector<int>> grid(n, vector<int>(n, INF));

        for(int i = 0; i < n; i++)
            grid[i][i] = 0;

        for(int i = 0; i < edges.size(); i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            int d = edges[i][2];

            grid[u][v] = d;
            grid[v][u] = d;
        }

        for(int via = 0; via < n; via++)
        {
            for(int i = 0; i < n; i++)
            {
                for(int j = 0; j < n; j++)
                {
                    if(grid[i][via] == INF || grid[via][j] == INF)
                        continue;

                    grid[i][j] = min(grid[i][j], grid[i][via] + grid[via][j]);
                }
            }
        }

        int ans = -1;
        int best = INT_MAX;

        for(int i = 0; i < n; i++)
        {
            int count = 0;

            for(int j = 0; j < n; j++)
            {
                if(i != j && grid[i][j] <= distanceThreshold)
                    count++;
            }

            if(count <= best)
            {
                best = count;
                ans = i;
            }
        }

        return ans;
    }
};

int main()
{
    Solution sol;

    int n, m, distanceThreshold;

    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<int>> edges(m, vector<int>(3));

    cout << "Enter edges (u v weight):" << endl;

    for(int i = 0; i < m; i++)
    {
        cin >> edges[i][0] >> edges[i][1] >> edges[i][2];
    }

    cout << "Enter distance threshold: ";
    cin >> distanceThreshold;

    int ans = sol.findTheCity(n, edges, distanceThreshold);

    cout << "City with the smallest number of reachable cities: " << ans << endl;

    return 0;
}
