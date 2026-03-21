//https://codeforces.com/problemset/problem/758/A

#include<iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[105];
    int mx=0;

    for(int i=0;i<n;i++){
        cin >> a[i];
        mx = max(mx,a[i]); // find maximum wealth
    }
    int sum = 0;

    for(int i = 0; i < n; i++){
        sum += mx - a[i]; // money needed to reach max
    }
    cout << sum << endl;
    return 0;
}
