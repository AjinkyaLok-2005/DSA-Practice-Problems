#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        int oddCount = 0;
        int prevCount = 0;
        int result = 0;

        int i = 0;
        int j = 0;

        while(j < n)
        {
            if(nums[j] % 2 != 0)
            {
                oddCount++;
                prevCount = 0;
            }

            while(oddCount == k)
            {
                prevCount++;

                if(i < n && nums[i] % 2 == 1)
                {
                    oddCount--;
                }
                i++;
            }

            result += prevCount;
            j++;
        }

        return result;
    }
};

int main()
{
    vector<int> nums = {1, 1, 2, 1, 1};
    int k = 3;

    Solution obj;

    int result = obj.numberOfSubarrays(nums, k);

    cout << "Number of nice subarrays: " << result << endl;

    return 0;
}