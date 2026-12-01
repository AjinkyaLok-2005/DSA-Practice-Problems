#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> arr(n + 1);

        int i2, i3, i5;
        i2 = i3 = i5 = 1;

        arr[1] = 1;

        for(int i = 2; i <= n; i++)
        {
            int i2UglyNum = arr[i2] * 2;
            int i3UglyNum = arr[i3] * 3;
            int i5UglyNum = arr[i5] * 5;

            arr[i] = min({i2UglyNum, i3UglyNum, i5UglyNum});

            if(arr[i] == i2UglyNum)
                i2++;

            if(arr[i] == i3UglyNum)
                i3++;

            if(arr[i] == i5UglyNum)
                i5++;
        }

        return arr[n];
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "The " << n << "th ugly number is: "
         << obj.nthUglyNumber(n) << endl;

    return 0;
}