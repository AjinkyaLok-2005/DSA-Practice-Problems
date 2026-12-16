
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevSubarrayLen = 0;
        int i = 0;

        int result = 1;

        while(i < n)
        {
            int j = i;
            while(j + 1 < n && nums[j] <= nums[j + 1])
                j++;

            int len = j - i + 1;

            result = max(result, min(len + 1, n));

            if(i >= 2)
            {
                bool changeLeft = (nums[i - 2] <= nums[i]);

                bool changeCurr = (i + 1 < n) && (nums[i - 1] <= nums[i + 1]);

                if(changeLeft || changeCurr)
                {
                    result = max(result, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
            i = j + 1;
        }

        return result;
    }
};

int main()
{
    Solution sol;

    int n;

    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int ans = sol.longestSubarray(nums);

    cout << "Longest subarray length: " << ans << endl;

    return 0;
}
