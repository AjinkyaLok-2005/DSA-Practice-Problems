#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    typedef long long ll;

    long long appealSum(string s) {
        int n = s.length();

        vector<int> last(26, -1);

        ll total = 0;

        for(int i = 0; i < n; i++)
        {
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd = n-i;

            total += 1ll * leftStart * rightEnd;

            last[ch] = i;
        }

        return total;
    }
};

int main()
{
    string s = "abbca";

    Solution obj;

    cout << "Total Appeal: " << obj.appealSum(s) << endl;

    return 0;
}