#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << "Enter the value of n to print pattern : ";
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}