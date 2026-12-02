#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int m, n;
    vector<vector<int>> directions = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

    void DFS(int i, int j, vector<vector<char>>& board, vector<vector<int>>& visited)
    {
        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(board[i][j] != 'O' || visited[i][j])
            return;

        visited[i][j] = 1;

        for(auto & dir : directions)
        {
            DFS(i + dir[0], j + dir[1], board, visited);
        }
    }

    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        vector<vector<int>> visited(m, vector<int>(n, 0));

        // first row AND last row
        for(int j = 0; j < n; j++)
        {
            if(visited[0][j] == 0 && board[0][j] == 'O')
                DFS(0, j, board, visited);

            if(visited[m-1][j] == 0 && board[m-1][j] == 'O')
                DFS(m-1, j, board, visited);
        }

        // first column AND last column
        for(int i = 0; i < m; i++)
        {
            if(visited[i][0] == 0 && board[i][0] == 'O')
                DFS(i, 0, board, visited);

            if(visited[i][n-1] == 0 && board[i][n-1] == 'O')
                DFS(i, n-1, board, visited);
        }

        // capture every 'O' that was not reached from the border
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == 'O' && visited[i][j] == 0)
                    board[i][j] = 'X';
            }
        }
    }
};

void printBoard(const vector<vector<char>>& board)
{
    for(const auto& row : board)
    {
        for(char c : row)
            cout << c << ' ';
        cout << '\n';
    }
}

int main()
{
    Solution sol;

    // Example 1
    vector<vector<char>> board1 = {
        {'X','X','X','X'},
        {'X','O','O','X'},
        {'X','X','O','X'},
        {'X','O','X','X'}
    };

    cout << "Example 1 input:\n";
    printBoard(board1);
    sol.solve(board1);
    cout << "Example 1 output:\n";
    printBoard(board1);

    // Example 2
    vector<vector<char>> board2 = {{'X'}};

    cout << "\nExample 2 input:\n";
    printBoard(board2);
    sol.solve(board2);
    cout << "Example 2 output:\n";
    printBoard(board2);

    return 0;
}