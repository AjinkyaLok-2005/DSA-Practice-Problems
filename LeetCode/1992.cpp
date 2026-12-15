
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // Approach 1 - DFS

        // Approach 2 - BFS

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> result;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(land[i][j] == 0) continue;

                int c1 = j;
                while(c1 < n && land[i][c1] == 1)
                {
                    c1++;
                }

                int r1 = i;
                while(r1 < m && land[r1][j] == 1)
                {
                    r1++;
                }

                c1 = c1 == 0 ? c1 : c1 - 1;
                r1 = r1 == 0 ? r1 : r1 - 1;

                result.push_back({i, j, r1, c1});

                for(int k = i; k <= r1; k++)
                {
                    for(int l = j; l <= c1; l++)
                    {
                        land[k][l] = 0;
                    }
                }
            }
        }

        return result;
    }
};

int main()
{
    Solution sol;

    int m, n;

    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    vector<vector<int>> land(m, vector<int>(n));

    cout << "Enter the land matrix:" << endl;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> land[i][j];
        }
    }

    vector<vector<int>> result = sol.findFarmland(land);

    cout << "Farmland groups:" << endl;

    for(int i = 0; i < result.size(); i++)
    {
        cout << "[";

        for(int j = 0; j < 4; j++)
        {
            cout << result[i][j];

            if(j < 3)
                cout << ", ";
        }

        cout << "]" << endl;
    }

    return 0;
}
