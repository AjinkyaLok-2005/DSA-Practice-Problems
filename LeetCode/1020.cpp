
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int m;
    int n;

    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void DFS(int i, int j, vector<vector<int>>& grid)
    {
        if(i < 0 || j < 0 || i >= m || j >= n || grid[i][j] != 1)
            return;

        grid[i][j] = 0;

        for(auto & dir : directions)
        {
            DFS(i + dir[0], j + dir[1], grid);
        }
    }

    void BFS(int i, int j, vector<vector<int>>& grid)
    {
        queue<pair<int, int>> que;

        grid[i][j] = 0;
        que.push({i, j});

        while(!que.empty())
        {
            auto [r, c] = que.front();
            que.pop();

            for(auto & dir : directions)
            {
                int nr = r + dir[0];
                int nc = c + dir[1];

                if(nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1)
                {
                    grid[nr][nc] = 0;
                    que.push({nr, nc});
                }
            }
        }
    }

    int numEnclaves(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        // First row and last row
        for(int j = 0; j < n; j++)
        {
            if(grid[0][j] == 1)
                BFS(0, j, grid);

            if(grid[m-1][j] == 1)
                BFS(m-1, j, grid);
        }

        // First column and last column
        for(int i = 0; i < m; i++)
        {
            if(grid[i][0] == 1)
                BFS(i, 0, grid);

            if(grid[i][n-1] == 1)
                BFS(i, n-1, grid);
        }

        int count = 0;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 1)
                    count++;
            }
        }

        return count;
    }
};

int main()
{
    Solution obj;

    int m, n;

    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));

    cout << "Enter the grid:\n";

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    int result = obj.numEnclaves(grid);

    cout << "Number of Enclaves: " << result << endl;

    return 0;
}
