#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> mp(101, 0);
        vector<int> result;

        // Approach 1
        // for(int i = 0; i < bulbs.size(); i++)
        // {
        //     mp[bulbs[i]] = 1 - mp[bulbs[i]];
        // }

        // for(int i = 1; i < 101; i++)
        // {
        //     if(mp[i] != 0)
        //     {
        //         result.push_back(i);
        //     }
        // }

        // Approach 2
        for(int bulb : bulbs)
        {
            mp[bulb] ^= 1;
        }

        for(int i = 1; i < 101; i++)
        {
            if(mp[i])
                result.push_back(i);
        }

        return result;
    }
};

int main()
{
    Solution obj;

    vector<int> bulbs = {1, 2, 3, 2, 4};

    vector<int> result = obj.toggleLightBulbs(bulbs);

    cout << "Bulbs that are ON: ";

    for(int bulb : result)
    {
        cout << bulb << " ";
    }

    cout << endl;

    return 0;
}