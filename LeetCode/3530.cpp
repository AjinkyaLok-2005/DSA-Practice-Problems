#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(int mask, int n, vector<int>& indegree, unordered_map<int, vector<int>>& adj, vector<int>& score, vector<int>& dp)
    {
        if(mask == (1 << n) - 1)
            return 0;

        if(dp[mask] != -1)
            return dp[mask];

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;

        for(int i = 0; i < n; i++)
        {
            if(mask & (1 << i))
                continue;

            if(indegree[i] != 0)
                continue;

            for(int child : adj[i])
                indegree[child]--;

            best = max(best, score[i] * pos + solve(mask | (1 << i), n, indegree, adj, score, dp));

            for(int child : adj[i])
                indegree[child]++;
        }

        return dp[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score)
    {
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);

        vector<int> dp(1 << n, -1);

        for(auto& edge : edges)
        {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        return solve(0, n, indegree, adj, score, dp);
    }
};

int main()
{
    int n = 3;

    vector<vector<int>> edges = {{0, 1}, {0, 2}};
    vector<int> score = {1, 2, 3};

    Solution obj;

    cout << "Maximum Profit: " << obj.maxProfit(n, edges, score) << endl;

    return 0;
}