#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        int t = timer;

        if(t == 0)
        {
            return "Green";
        }
        else if(t == 30)
        {
            return "Orange";
        }
        else if(30 < t && t <= 90)
        {
            return "Red";
        }
        else
        {
            return "Invalid";
        }
    }
};

int main()
{
    Solution obj;

    int timer;
    cout << "Enter timer: ";
    cin >> timer;

    cout << obj.trafficSignal(timer) << endl;

    return 0;
}