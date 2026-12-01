#include <iostream>
using namespace std;

class Solution {
public:
    bool isUgly(int n) {
        if(n <= 0)
            return false;

        if(n == 1)
            return true;

        bool isPossible = true;

        while(n != 1)
        {
            if(n % 2 == 0)
            {
                n = n / 2;
            }
            else if(n % 3 == 0)
            {
                n = n / 3;
            }
            else if(n % 5 == 0)
            {
                n = n / 5;
            }
            else
            {
                isPossible = false;
                break;
            }
        }

        return isPossible;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if(obj.isUgly(n))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}