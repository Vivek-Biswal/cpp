#include<bits/stdc++.h>
using namespace std;

class LCM{
    public:
    int lcm(int n,int m){
        if(n==0 || m==0){
            return 0;
        }
        int a = max(abs(n), abs(m));
        for (int i = a;;i+=a){
            if(i%n==0 && i%m==0){
                int lcm = i;
                return lcm;
            }
        }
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