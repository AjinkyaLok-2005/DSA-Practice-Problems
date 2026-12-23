#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();

        int maxFruits = 0;
        int left = 0;

        int b0 = fruits[0];
        int b1 = -1;

        int countb0 = 0; 
        int countb1 = 0;

        for(int right = 0; right < n; right++)
        {
            if(fruits[right] == b0)
                countb0++;
            else if(fruits[right] == b1)
                countb1++;

            if(fruits[right] != b0 && b1 == -1)
            {
                b1 = fruits[right];
                countb1 = 1;
            }

            if(fruits[right] != b0 && fruits[right] != b1)
            {
                maxFruits = max(maxFruits, countb0 + countb1);

                while(countb0 != 0 && countb1 != 0)
                {
                    if(fruits[left] == b0)
                        countb0--;
                    else if(fruits[left] == b1)
                        countb1--;

                    left++;
                }

                if(countb0 == 0)
                {
                    b0 = fruits[right];
                    countb0 = 1;
                }
                else if(countb1 == 0)
                {
                    b1 = fruits[right];
                    countb1 = 1;
                }
            }
        }

        maxFruits = max(maxFruits, countb0 + countb1);

        return maxFruits;
    }
};

int main()
{
    vector<int> fruits = {1, 2, 3, 2, 2};

    Solution obj;

    cout << "Maximum fruits: " << obj.totalFruit(fruits) << endl;

    return 0;
}