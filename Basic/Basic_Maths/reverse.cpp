#include<iostream>
using namespace std;

class Solution
{
public:
    long reverse(int x)
    {
        if (x == 0){
            return x;
        }
        long rev = 0;
        while (x != 0)
        {
            long rem = x % 10;
            rev = rev * 10 + rem;
            x = x / 10;
        }
            return rev;
    }
};

int main(){
    int n;
    cout << "Find the reverse of the Number";
    cin >> n;

    Solution r;
    cout << r.reverse(n);

    return 0;
}