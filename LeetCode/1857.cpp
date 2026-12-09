
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();

        unordered_map<int, list<int>> adj;
        vector<int> indegree(n, 0);

        for(auto& vec : edges)
        {
            int u = vec[0];
            int v = vec[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> que;
        vector<vector<int>> t(n, vector<int>(26, 0));

        for(int i = 0; i < n; i++)
        {
            if(indegree[i] == 0)
            {
                que.push(i);
                t[i][colors[i] - 'a'] = 1;
            }
        }

        int answer = 0;
        int countNodes = 0;

        while(!que.empty())
        {
            int u = que.front();
            que.pop();

            countNodes++;

            answer = max(answer, t[u][colors[u] - 'a']);

            for(int& v : adj[u])
            {
                for(int i = 0; i < 26; i++)
                {
                    t[v][i] = max(t[v][i],
                        t[u][i] + (colors[v] - 'a' == i));
                }

                indegree[v]--;

                if(indegree[v] == 0)
                    que.push(v);
            }
        }

        if(countNodes < n)
            return -1;

        return answer;
    }
};

int main()
{
    string colors;
    cin >> colors;

    int e;
    cin >> e;

    vector<vector<int>> edges(e, vector<int>(2));

    for(int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
    }

    Solution obj;

    cout << obj.largestPathValue(colors, edges) << endl;

    return 0;
}
