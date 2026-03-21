//https://codeforces.com/problemset/problem/2093/A

#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int k;
        cin >> k; // Length of palindrome array
        if(k % 2 == 1)
            cout << "YES" << endl; // Odd length → Ideal Generator
        else
            cout << "NO" << endl; // Even length → Not Ideal
    }

    return 0;
}
