#include<bits/stdc++.h>
using namespace std;

class Sum_of_Array{
    public  :
    int sum_arr(int len,int arr[]){
        int sum = 0;
        for (int i = 0; i < len;i++){
            sum += arr[i];
        }
        return sum;
    }
};

int main()
{
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int num[size];
    cout << "Enter the value of array";
    for (int i = 0; i < size;i++){    
        cin >> num[i];
    }
    for (int i = 0; i < size; i++)
    {
        cout << "|";
        cout<< num[i];
        cout << "|";
    }
    cout << endl;

    Sum_of_Array s;
    cout <<"Sum of array : "<< s.sum_arr(size, num);

    return 0;
}