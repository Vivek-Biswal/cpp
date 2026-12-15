//WAP to Count Digits in a Number

#include<iostream>
using namespace std;

class dig{
    public:

        int digits(int n){
            int count=0;
            
            if(n==0){
                count =1;
            }
            else{
                int num=n;
                while(num!=0){
                    num=num/10;
                    count++;
                }
                
            }
            return count;
        }
};

int main(){
    int n;
    cout<<"Enter any number to know the Number of Digits:-";
    cin>>n;

    dig d;

    cout<<d.digits(n);

    return 0;
}

