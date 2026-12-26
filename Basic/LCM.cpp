#include<bits/stdc++.h>
using namespace std;

class LCM{
    public:
        // Brute force approach
        //  int lcm(int n,int m){
        //      if(n==0 || m==0){
        //          return 0;
        //      }
        //      int a = max(abs(n), abs(m));
        //      for (int i = a;;i+=a){
        //          if(i%n==0 && i%m==0){
        //              int lcm = i;
        //              return lcm;
        //          }
        //      }
        //  }

        int lcm(int n, int m){
                if (n == 0 || m == 0){
                    return 0;
                }
                long long a = max(abs(n), abs(m)), b = min(abs(n), abs(m)), x = a, y = b;

                while (b != 0){
                    long long temp = b;
                    b = a % b;
                    a = temp;
                }
                long long gcd = a;
                long long l = (x / gcd) * y;

                return l;
            }
};

int main(){
    int a, b;
    cout << "Enter the value of a : ";
    cin >> a;
    cout << "Enter the value of b : ";
    cin >> b;
    LCM l;
    cout << l.lcm(a, b);
    return 0;
}