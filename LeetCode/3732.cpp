#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl = INT_MIN;
        int secondMaxEl = INT_MIN;

        for(int i = 0; i < nums.size(); i++)
        {
            if(abs(nums[i]) > maxEl)
            {
                secondMaxEl = maxEl;
                maxEl = abs(nums[i]);
            }
            else if(abs(nums[i]) > secondMaxEl)
            {
                secondMaxEl = abs(nums[i]);
            }
        }

        return 1LL * maxEl * secondMaxEl * 1e5;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    Solution obj;

    cout << obj.maxProduct(nums) << endl;

    return 0;
}