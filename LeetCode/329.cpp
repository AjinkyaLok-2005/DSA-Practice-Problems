
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int m, n;

    vector<vector<int>> directions = {
        {1, 0}, {0, 1}, {-1, 0}, {0, -1}
    };

    int DFS(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp)
    {
        if(dp[i][j] != 0)
            return dp[i][j];

        int best = 1;

        for(auto& dir : directions)
        {
            int nr = i + dir[0];
            int nc = j + dir[1];

            if(nr < 0 || nc < 0 || nr >= m || nc >= n)
                continue;

            if(matrix[nr][nc] <= matrix[i][j])
                continue;

            best = max(best, 1 + DFS(nr, nc, matrix, dp));
        }

        dp[i][j] = best;
        return best;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int ans = INT_MIN;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                ans = max(ans, DFS(i, j, matrix, dp));
            }
        }

        return ans;
    }
};

int main()
{
    int m, n;
    cin >> m >> n;

    vector<vector<int>> matrix(m, vector<int>(n));

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    Solution obj;

    cout << obj.longestIncreasingPath(matrix) << endl;

    return 0;
}
