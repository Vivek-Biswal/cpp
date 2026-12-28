#include<iostream>
using namespace std;

void printpattern(int n){
     for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<"*";
            }
            cout<<endl;
        }
}

int main() {
    int n;

    cout<<"Enter the value of n: ";
    cin>>n;
    printpattern(n);


    return 0;
}