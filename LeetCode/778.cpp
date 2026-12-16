
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n;

    vector<vector<int>> directions = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

    bool isSafe(int x, int y)
    {
        return x >= 0 && y >= 0 && x < n && y < n;
    }

    int swimInWater(vector<vector<int>>& grid) {
        n = grid.size();

        int maxTime = 0;

        set<pair<int, pair<int, int>>> st; // {elevation, {x, y}}
        vector<vector<bool>> visited(n, vector<bool>(n, false));

        st.insert({grid[0][0], {0, 0}});
        visited[0][0] = true;

        while(!st.empty())
        {
            auto top = *(st.begin());
            st.erase(st.begin());

            int elevation = top.first;
            int x = top.second.first;
            int y = top.second.second;

            maxTime = max(maxTime, elevation);

            if(x == n - 1 && y == n - 1)
                break;

            for(auto dir : directions)
            {
                int nr = x + dir[0];
                int nc = y + dir[1];

                if(isSafe(nr, nc) && !visited[nr][nc])
                {
                    visited[nr][nc] = true;
                    st.insert({grid[nr][nc], {nr, nc}});
                }
            }
        }

        return maxTime;
    }
};

int main()
{
    Solution sol;

    int n;

    cout << "Enter grid size: ";
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n));

    cout << "Enter grid elements:" << endl;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    int ans = sol.swimInWater(grid);

    cout << "Minimum time required: " << ans << endl;

    return 0;
}
