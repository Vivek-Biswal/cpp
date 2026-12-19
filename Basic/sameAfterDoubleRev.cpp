#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isSameAfterReversals(int num)
    {
        if (num == 0)
        {
            return true;
        }
        int y = num;
        int rev1 = 0;
        while (y != 0)
        {                           // 123 , 12 , 1 , 0(end)
            int rem = y % 10;       // 3 , 2  ,1
            rev1 = rev1 * 10 + rem; // 0+3, 30+2 , 320+1
            y /= 10;
        }

        int x = rev1;
        int rev2 = 0;
        while (x != 0)
        {
            int rem = x % 10;
            rev2 = rev2 * 10 + rem;
            x /= 10;
        }

        if (num == rev2)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main (){
    int n;

    cout << "Enter the Number to wheather it's same after Double reversal = ";
    cin >> n;
    Solution s;
    cout << s.isSameAfterReversals(n);


    return 0;
}