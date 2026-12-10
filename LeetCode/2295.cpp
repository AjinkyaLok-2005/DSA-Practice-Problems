
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        unordered_map<int, int> index;

        for(int i = 0; i < n; i++)
        {
            index[nums[i]] = i;
        }

        int m = operations.size();

        for(int i = 0; i < m; i++)
        {
            int idx = index[operations[i][0]];
            nums[idx] = operations[i][1];
            index[operations[i][1]] = idx;
        }

        return nums;
    }
};

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int m;
    cin >> m;

    vector<vector<int>> operations(m, vector<int>(2));

    for(int i = 0; i < m; i++)
    {
        cin >> operations[i][0] >> operations[i][1];
    }

    Solution obj;

    vector<int> ans = obj.arrayChange(nums, operations);

    for(int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    cout << endl;

    return 0;
}
