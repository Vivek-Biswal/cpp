#include<bits/stdc++.h>
using namespace std;

class Factorial{
    public :
    int fac(int n){
        if(n==0){
            return 0;
        }
        int fact=1;
        while(n!=0){
            fact *= n;
            n--;
        }
        return fact;
    }
};

int main()
{
    cout << "Find the factorial of the number n /n Enter the value of n : ";
    int n;
    cin >> n;
    Factorial f;
    cout << f.fac(n);
    return 0;
}