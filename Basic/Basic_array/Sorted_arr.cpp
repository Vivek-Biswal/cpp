#include <bits/stdc++.h>
using namespace std;

class Sorted_Array
{
public:
    bool sorted(int len, int arr[])
    {
        int count = 0;
        for (int i = 0; i < len; i++)
        {
            if (arr[i] <=arr[i+1])
            {
               continue; 
            }
            else{
                return false;
            }
        }
        return true;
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

    Sorted_Array o;
    cout << "Is Array Sorted in Ascending Order : " << o.sorted(size, num);

    return 0;
}