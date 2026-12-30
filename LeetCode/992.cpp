#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n;

    // Total count of subarrays having <= k distinct elements
    int slidingWindow(vector<int>& nums, int k)
    {
        unordered_map<int, int> mp;

        int i = 0; 
        int j = 0;

        int result = 0;

        while(j < n)
        {
            mp[nums[j]]++;

            while(mp.size() > k)
            {
                mp[nums[i]]--;

                if(mp[nums[i]] == 0)
                {
                    mp.erase(nums[i]);
                }

                i++;
            }

            result += (j - i + 1); // ending at j
            j++;
        }

        return result;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k)
    {
        n = nums.size();

        int result1 = slidingWindow(nums, k);
        int result2 = slidingWindow(nums, k-1);

        return result1 - result2; 
    }
};

int main()
{
    vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;

    Solution obj;

    cout << obj.subarraysWithKDistinct(nums, k) << endl;

    return 0;
}