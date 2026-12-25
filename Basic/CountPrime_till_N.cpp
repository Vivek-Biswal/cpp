#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    // int count = 0;
    // int ifprime(int x)
    // {
    //     int tempcount = 0;
    //     for (int j = 1; j <= x; j++)
    //     {
    //         if (x % j == 0)
    //         {
    //             tempcount++;
    //         }
    //         if (tempcount > 2)
    //         {
    //             return 0;
    //         }
    //     }
    //     if (tempcount == 2)
    //     {
    //         count++;
    //     }
    // }

    // int countPrimes(int n)
    // {

    //     if (n == 0 || n == 1)
    //     {
    //         return 0;
    //     }

    //     for (int i = 2; i <= n; i++)
    //     {
    //         ifprime(i);
    //     }
    //     return count;
    // }

    int countPrimes(int n)
    {
        int prime[n + 1];
        for (int i = 2; i <= n; i++)
        {
            prime[i] = 1;
        }
        for (int i = 2; i * i <= n; i++)
        {
            if (prime[i] == 1)
            {
                for (int j = i * i; j <= n; j += i)
                {
                    prime[j] = 0;
                }
            }
        }
        int count = 0;
        for (int i = 2; i <= n; i++)
        {
            if (prime[i] == 1)
            {
                count++;
            }
        }
        return count;
    }
};

int main()
{
    int n;
    cout << "Count prime form 0-n : ";
    cin >> n;
    Solution s;
    cout << s.countPrimes(n);
    return 0;
}