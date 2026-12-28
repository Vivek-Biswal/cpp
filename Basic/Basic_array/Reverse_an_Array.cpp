#include <bits/stdc++.h>
using namespace std;

class Reverse_Array{
    public :
        int reverse(int len, int arr[]){
            int temp = 0;
            for (int i = 0; i < len/2; i++)
            {
                temp = arr[i];
                arr[i] = arr[len-1-i];
                arr[len-1-i] = temp;
            }
            for (int i = 0; i < len; i++)
            {
                cout << "|";
                cout << arr[i];
                cout << "|";
            }
            return 0;
        }
};

int main()
{
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int num[size];
    cout << "Enter the value of array : ";
    for (int i = 0; i < size; i++)
    {
        cin >> num[i];
    }
    for (int i = 0; i < size; i++)
    {
        cout << "|";
        cout << num[i];
        cout << "|";
    }
    cout << endl;

    
    
    Reverse_Array r;
    r.reverse(size, num);

    return 0;
}