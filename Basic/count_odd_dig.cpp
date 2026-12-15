#include<iostream>
using namespace std;

class OddDigits{
    public:
        void CountOddDigits(int num){
            int dig;
            int count=0;
            for( ; num != 0 ; num=num/10){
                dig = num%10;
                int check=dig%2;
                if(check!=0){
                    count++; 
                }
            }
            cout<<"Odd digits in the given number=> "<<count;
        
        }

};

int main(){
    int x;
    cout<<"Enter any number => ";
    cin>>x;

    OddDigits O;
    O.CountOddDigits(x);
    return 0;
}