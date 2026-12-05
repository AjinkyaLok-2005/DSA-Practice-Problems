#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    typedef pair<int, int> p;

    vector<vector<int>> directions = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<p> que;
        int freshCount = 0;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 2)
                {
                    que.push({i, j});
                }
                else if(grid[i][j] == 1)
                {
                    freshCount++;
                }
            }
        }

        if(freshCount == 0)
        {
            return 0;
        }

        int minutes = 0;
        while(!que.empty())
        {
            int N = que.size();
            while(N--)
            {
                p curr = que.front();
                que.pop();

                int i = curr.first;
                int j = curr.second;

                for(vector<int>& dir : directions)
                {
                    int ni = i + dir[0];
                    int nj = j + dir[1];

                    if(ni >= 0 && nj >= 0 && ni < m && nj < n && grid[ni][nj] == 1)
                    {
                        grid[ni][nj] = 2;
                        que.push({ni, nj});
                        freshCount--;
                    }
                }
            }
            minutes++;
        }

        return freshCount == 0 ? (minutes-1) : -1;
    }
};

int main() {
    int m, n;
    cout << "Enter rows and columns: ";
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));
    cout << "Enter grid (0 = empty, 1 = fresh, 2 = rotten):\n";
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            cin >> grid[i][j];

    Solution sol;
    cout << "Minutes needed: " << sol.orangesRotting(grid) << endl;

    return 0;
}