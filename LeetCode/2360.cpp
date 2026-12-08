#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int ans = -1;

    void DFS(int node, int currLen, vector<int>& visited, vector<int>& dfsVisited, vector<int>& length, vector<int>& edges)
    {
        visited[node] = 1;
        dfsVisited[node] = 1;
        length[node] = currLen;

        int nxt = edges[node];

        if(nxt != -1)
        {
            if(!visited[nxt])
            {
                DFS(nxt, currLen + 1, visited, dfsVisited, length, edges);
            }
            else if(dfsVisited[nxt])
            {
                ans = max(ans, currLen - length[nxt] + 1);
            }
        }

        dfsVisited[node] = 0;
    }

    int longestCycle(vector<int>& edges) {
        int n = edges.size();

        vector<int> visited(n, 0);
        vector<int> dfsVisited(n, 0);
        vector<int> length(n, 0);

        for(int i = 0; i < n; i++)
        {
            if(!visited[i])
            {
                DFS(i, 0, visited, dfsVisited, length, edges);
            }
        }

        return ans;
    }
};

int main()
{
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<int> edges(n);
    cout << "Enter edges (-1 if no outgoing edge): ";
    for(int i = 0; i < n; i++)
        cin >> edges[i];

    Solution sol;
    cout << "Longest cycle length: " << sol.longestCycle(edges) << endl;

    return 0;
}