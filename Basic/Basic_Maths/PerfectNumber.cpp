#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool checkPerfectNumber(int num)
    {
        int perf = 0;
        for (int i = 1; i < num; i++)
        {
            if (num % i == 0)
            {
                perf += i;
            }
        }
        if (perf == num)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main(){
    cout << "Enter a number to check wheather it is Perfect Number or not = ";
    int n;
    cin >> n;
    checkPerfectNumber P;
    P.check(n);
    return 0;
}