#include <bits/stdc++.h>
using namespace std;

class ArmstrongNumber
{
public:
    int check(int num)
    {
        int x = num;

        int y = num;
        int digits = 0;
        while (y != 0)
        {
            digits++;
            y /= 10;
        }
        cout << "Digits :" << digits << endl;

        int arm = 0;
        while (x != 0)
        {
            int rem = x % 10;
            rem = rem * rem * rem;
            arm = arm + rem;
            x /= 10;
        }
        cout << "Armstrong number : " << arm << endl;

        if (arm == num)
        {
            cout << "It is a Armstrong Number ";
        }
        else
        {
            cout << "It is not a Armstring Number";
        }
        return 0;
    }
};

int main()
{
    cout << "Enter a number to check wheather it is Armstrong Number or not = ";
    int n;
    cin >> n;
    ArmstrongNumber A;
    A.check(n);

    return 0;
}