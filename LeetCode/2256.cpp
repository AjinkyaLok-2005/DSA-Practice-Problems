
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    typedef long long ll;

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        ll sum = accumulate(nums.begin(), nums.end(), 0LL);
        ll ls = 0;
        ll rs = 0;

        int index = -1;
        ll mini = LLONG_MAX;

        for(int i = 0; i < n; i++)
        {
            ls += nums[i];
            rs = sum - ls;

            int n1 = i + 1;
            int n2 = n - n1;

            ll left_avg = ls / n1;
            ll right_avg = (i == n-1) ? 0 : (rs / n2);

            ll diff = abs(left_avg - right_avg);

            if(diff < mini)
            {
                mini = diff;
                index = i;
            }
        }

        return index;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {2, 5, 3, 9, 5, 3};

    cout << obj.minimumAverageDifference(nums) << endl;

    return 0;
}
