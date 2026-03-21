//https://codeforces.com/problemset/problem/1389/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
    long long l,r;
    cin >> l >> r;
    if(2*l<=r)   //if 2*l is inside the range, we can take l and 2*l
        cout << l << " " << 2*l << endl;
    else
        cout << -1 << " " << -1 << endl;
    }
    return 0;
}
