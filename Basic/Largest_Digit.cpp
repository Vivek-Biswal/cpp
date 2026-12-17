#include <iostream>
using namespace std;

class Digit
{
public:
    int Largest_Digit(int num)
    {
        int lar=0;
       
        while (num != 0)
        {
            int rem = num % 10; // 2
            lar = (rem > lar ? rem : lar);
            num /= 10;
        }

        return lar;
    }
};

int main()
{
    cout << "Enter a number to find the greatest number";
    int n;
    cin >> n;
    Digit D;
    cout << D.Largest_Digit(n);

    return 0;
}
// while(num != 0){
//     int temp;
//     rem = num % 10;
//     rem = temp;
//     num /= 10;
//     rem = num % 10;
//     if(temp>rem){
//         lar = temp;
//     }
// }