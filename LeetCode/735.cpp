#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for(int& a : asteroids)
        {
            while(!st.empty() && a < 0 && st.back() > 0)
            {
                int sum = a + st.back();

                if(sum < 0)
                {
                    st.pop_back();
                }
                else if(sum > 0)
                {
                    a = 0;
                }
                else
                {
                    st.pop_back();
                    a = 0;
                }
            }

            if(a != 0)
            {
                st.push_back(a);
            }
        }

        return st;
    }
};

int main()
{
    Solution obj;

    int n;
    cin >> n;

    vector<int> asteroids(n);

    for(int i = 0; i < n; i++)
    {
        cin >> asteroids[i];
    }

    vector<int> result = obj.asteroidCollision(asteroids);

    for(int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}