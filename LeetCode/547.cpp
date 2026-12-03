
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n;

    void DFS(int i, unordered_map<int, vector<int>>& adj, vector<bool>& visited)
    {
        visited[i] = true;

        for(auto neighbour : adj[i])
        {
            if(!visited[neighbour])
            {
                DFS(neighbour, adj, visited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        n = isConnected.size();

        unordered_map<int, vector<int>> adj;

        vector<bool> visited(n, false);

        int provinces = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(isConnected[i][j] == 1)
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        for(int i = 0; i < n; i++)
        {
            if(!visited[i])
            {
                DFS(i, adj, visited);
                provinces++;
            }
        }

        return provinces;
    }
};

int main()
{
    Solution obj;

    int n;
    cout << "Enter number of cities: ";
    cin >> n;

    vector<vector<int>> isConnected(n, vector<int>(n));

    cout << "Enter the adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> isConnected[i][j];
        }
    }

    int result = obj.findCircleNum(isConnected);

    cout << "Number of Provinces: " << result << endl;

    return 0;
}
