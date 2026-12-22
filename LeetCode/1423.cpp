#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int rightSum = 0;

        for(int i = n-1; i >= n-k; i--)
        {
            rightSum += cardPoints[i];
        }

        int left = 0;
        int right = n-k;

        int totalVal = rightSum;

        while(left < k)
        {
            rightSum = rightSum - cardPoints[right] + cardPoints[left];
            totalVal = max(totalVal, rightSum);

            left++;
            right++;
        }

        return totalVal;
    }
};

int main()
{
    Solution obj;

    vector<int> cardPoints = {1, 2, 3, 4, 5, 6, 1};
    int k = 3;

    cout << obj.maxScore(cardPoints, k) << endl;

    return 0;
}