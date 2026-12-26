#include<bits\stdc++.h>
using namespace std;

class GCD{
    public:
        int HCF(int x, int y){
            x = abs(x);
            y = abs(y);
            int a = max(x, y);
            int b = min(x, y);
            int rem = 0;

            rem = a % b;
            int temp = rem;
            while(rem !=0){
                a = b;
                b = temp;
                rem = a % b;
                temp = rem;
            }
            int gcd = b;
            return gcd;    
        }

        //     int HCF(int x, int y)
        //     {
        //         int gcd = 0;
        //         //abs converts -ve to +ve
        //         int larger=( abs(x) > abs(y) ? larger = abs(x): larger = abs(y));
        //         for (int i = 1; i <= larger; i++)
        //         {
        //             if (x % i == 0 && y % i == 0)
        //             {
        //                 gcd = i;
        //             }
        //         }
        //         return gcd;
        // }
};

int main(){
    int n,m;
    cout << "Enter the value of a : ";
    cin >> n;
    cout << "\nEnter the value of b : ";
    cin >> m;
    GCD c;
    cout << "GCD = "<<c.HCF(n,m);
    return 0;

}