#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << "Enter a number to check if it's prime or not : ";
    int num;
    cin >> num;

    if (num < 1)
    {
        cout << "Not Prime Number";
    }

    else if (num >= 1)
    {
        for (int i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                cout << "Not Prime Number";
                return 0;
            }
        }
        cout << "It's a Prime number";
    }
    
    return 0;
}