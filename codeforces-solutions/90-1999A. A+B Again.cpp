//https://codeforces.com/problemset/problem/1999/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum = (n / 10) + (n % 10); // first digit + last digit
        cout << sum << endl;
    }
}
