#include <bits/stdc++.h>
using namespace std;

class odd_element_count{
    public :
        int countOdd(int len,int arr[]){
            int count = 0;
            for (int i = 0; i < len; i++){
                if(arr[i]%2!=0){
                    count++;
                }
            }
            return count;
        }
};

int main()
{
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int num[size];
    cout << "Enter the value of array";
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

    odd_element_count o;
    cout << "No of odd element in the Array : " << o.countOdd(size, num);

    return 0;
}