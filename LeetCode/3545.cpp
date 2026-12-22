#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int distinct = 0;

        for(char ch : s)
        {
            if(freq[ch - 'a'] == 0)
            {
                freq[ch - 'a'] = 1;
                distinct++;
            }
            else
            {
                freq[ch - 'a']++;
            }
        }

        sort(freq.begin(), freq.end());

        int mini = 0;

        for(int f : freq)
        {
            if(distinct <= k)
                break;

            if(f == 0)
                continue;

            mini += f;
            distinct--;
        }

        return mini;
    }
};

int main()
{
    Solution obj;

    string s = "aaabbc";
    int k = 1;

    cout << obj.minDeletion(s, k) << endl;

    return 0;
}