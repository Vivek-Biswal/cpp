#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int count = 0;
    int ifprime(int x);

    int countPrimes(int n)
    {

        if (n == 0 || n == 1)
        {
            return 0;
        }

        for (int i = 2; i <= n; i++)
        {
            ifprime(i);
        }
        return count;
    }
};
int Solution::ifprime(int x)
{
    int tempcount = 0;
    for (int j = 1; j <= x; j++)
    {
        if (x % j == 0)
        {
            tempcount++;
        }
        if (tempcount > 2)
        {
            return 0;
        }
    }
    if (tempcount == 2)
    {
        count++;
    }
}

int main()
{
    int n = 100000;
    Solution s;
    cout << s.countPrimes(n);
    return 0;
}