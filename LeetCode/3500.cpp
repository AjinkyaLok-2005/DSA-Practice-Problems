
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    typedef long long ll;
    int n;

    ll solveTab(int l, int k, vector<ll>& prefixNums, vector<ll>& prefixCost)
    {
        vector<ll> dp(n + 1, 0);

        for(int l = n - 1; l >= 0; l--)
        {
            ll best = LLONG_MAX;

            ll costBeforeStart = (l > 0) ? prefixCost[l - 1] : 0;
            ll remainingCostSum = prefixCost[n - 1] - costBeforeStart;

            for(int r = l; r < n; r++)
            {
                ll subarrayCostSum = prefixCost[r] - costBeforeStart;

                ll currSubArrayCost = (prefixNums[r] * subarrayCostSum)
                                    + (1LL * k * remainingCostSum);

                best = min(best, currSubArrayCost + dp[r + 1]);
            }

            dp[l] = best;
        }

        return dp[0];
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i = 1; i < n; i++)
        {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        return solveTab(0, k, prefixNums, prefixCost);
    }
};

int main()
{
    Solution sol;

    int n;
    cout << "Enter size of arrays: ";
    cin >> n;

    vector<int> nums(n);
    vector<int> cost(n);

    cout << "Enter nums array: ";
    for(int i = 0; i < n; i++)
        cin >> nums[i];

    cout << "Enter cost array: ";
    for(int i = 0; i < n; i++)
        cin >> cost[i];

    int k;
    cout << "Enter k: ";
    cin >> k;

    cout << "Minimum Cost: " << sol.minimumCost(nums, cost, k) << endl;

    return 0;
}
