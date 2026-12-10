
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int m, n;

    vector<vector<int>> directions = {
        {1, 0}, {0, 1}, {-1, 0}, {0, -1}
    };

    bool isSafe(int x, int y)
    {
        return x >= 0 && x < m && y >= 0 && y < n;
    }

    int minimumEffortPath(vector<vector<int>>& heights) {
        m = heights.size();
        n = heights[0].size();

        vector<vector<int>> difference(m, vector<int>(n, INT_MAX));

        set<pair<int, pair<int, int>>> st;

        difference[0][0] = 0;
        st.insert(make_pair(0, make_pair(0, 0)));

        while(!st.empty())
        {
            auto top = *(st.begin());
            st.erase(st.begin());

            int diff = top.first;
            int x = top.second.first;
            int y = top.second.second;

            for(auto& dir : directions)
            {
                int nx = x + dir[0];
                int ny = y + dir[1];

                if(isSafe(nx, ny))
                {
                    int absDiff = abs(heights[nx][ny] - heights[x][y]);
                    int maxDiff = max(diff, absDiff);

                    if(maxDiff < difference[nx][ny])
                    {
                        difference[nx][ny] = maxDiff;
                        st.insert({difference[nx][ny], {nx, ny}});
                    }
                }
            }
        }

        return difference[m-1][n-1];
    }
};

int main()
{
    int m, n;
    cin >> m >> n;

    vector<vector<int>> heights(m, vector<int>(n));

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> heights[i][j];
        }
    }

    Solution obj;

    cout << obj.minimumEffortPath(heights) << endl;

    return 0;
}
