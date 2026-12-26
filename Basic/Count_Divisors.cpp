#include<bits/stdc++.h>
using namespace std;

int CountDivisors(int x){
    int count = 0;

    // for (int i = 1; i <= x; i++){
    //     if(x%i==0){
    //         count++;
    //     }
    // }
    // return count;

    for (int i = 1; i * i <= x;i++){
        if (x % i == 0){
            int a = x / i;
            if (a == i){
                count++;
            }
            else{
                count += 2;
            }
        }
    }
    return count;
}

    int
    main()
{
    int n;
    cout << "Enter the Number to Count Divisors : ";
    cin >> n;
    cout << CountDivisors(n);
    return 0;
}