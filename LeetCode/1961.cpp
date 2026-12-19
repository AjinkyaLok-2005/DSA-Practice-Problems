#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();

        int i = 0;

        for(string& word : words)
        {
            for(char ch : word)
            {
                if(i < n && ch == s[i])
                {
                    i++;
                }
                else
                {
                    return false;
                }
            }

            if(i == n)
                return true;
        }

        return false;
    }
};

int main()
{
    Solution obj;

    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};

    bool result = obj.isPrefixString(s, words);

    cout << boolalpha << result << endl;

    return 0;
}