
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int m;
    int n;

    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void DFS(int sr, int sc, int ogC, int color, vector<vector<int>>& image)
    {
        if(sr < 0 || sc < 0 || sr >= m || sc >= n || image[sr][sc] != ogC)
            return;

        image[sr][sc] = color;

        for(auto &dir : directions)
        {
            DFS(sr + dir[0], sc + dir[1], ogC, color, image);
        }
    }

    void BFS(int sr, int sc, int ogC, int color, vector<vector<int>>& image)
    {
        queue<pair<int, int>> que;

        image[sr][sc] = color;
        que.push({sr, sc});

        while(!que.empty())
        {
            auto [r, c] = que.front();
            que.pop();

            for(auto &dir : directions)
            {
                int nr = r + dir[0];
                int nc = c + dir[1];

                if(nr >= 0 && nc >= 0 && nr < m && nc < n && image[nr][nc] == ogC)
                {
                    image[nr][nc] = color;
                    que.push({nr, nc});
                }
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)
    {
        m = image.size();
        n = image[0].size();

        int ogC = image[sr][sc];

        if(ogC == color)
            return image;

        // DFS(sr, sc, ogC, color, image);
        BFS(sr, sc, ogC, color, image);

        return image;
    }
};

int main()
{
    Solution obj;

    int m, n;
    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    vector<vector<int>> image(m, vector<int>(n));

    cout << "Enter the image matrix:\n";
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> image[i][j];
        }
    }

    int sr, sc, color;

    cout << "Enter starting row and column: ";
    cin >> sr >> sc;

    cout << "Enter new color: ";
    cin >> color;

    vector<vector<int>> result = obj.floodFill(image, sr, sc, color);

    cout << "Updated image:\n";
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
