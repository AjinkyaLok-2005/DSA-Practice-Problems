#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k)
    {
        unordered_map<string, int> mp;

        for(auto & word : arr)
        {
            mp[word]++;
        }

        for(auto & word : arr)
        {
            if(mp[word] == 1)
            {
                k--;
            }

            if(k == 0)
            {
                return word;
            }
        }

        return "";
    }
};

int main()
{
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;

    Solution obj;

    cout << obj.kthDistinct(arr, k) << endl;

    return 0;
}