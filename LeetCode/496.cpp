#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        stack<int> st;
        unordered_map<int, int> mp;

        for(int i = n-1; i >= 0; i--)
        {
            while(!st.empty() && st.top() <= nums2[i])
            {
                st.pop();
            }

            mp[nums2[i]] = st.empty() ? -1 : st.top();

            st.push(nums2[i]);
        }

        vector<int> result;

        for(int x : nums1)
        {
            result.push_back(mp[x]);
        }

        return result;
    }
};

int main()
{
    Solution obj;

    int n1, n2;

    cin >> n1;

    vector<int> nums1(n1);

    for(int i = 0; i < n1; i++)
    {
        cin >> nums1[i];
    }

    cin >> n2;

    vector<int> nums2(n2);

    for(int i = 0; i < n2; i++)
    {
        cin >> nums2[i];
    }

    vector<int> result = obj.nextGreaterElement(nums1, nums2);

    for(int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}