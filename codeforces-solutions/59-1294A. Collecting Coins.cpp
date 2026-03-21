//https://codeforces.com/problemset/problem/1294/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        long long a,b,c,n;
        cin >> a >> b >> c >> n;

        long long maximum = max(a,max(b,c));  //largest coins
        long long need =  (maximum-a) + (maximum-b) + (maximum-c);  //coins needed to make equal

        if(need>n)       //not enough coins
            cout << "NO" << endl;
        else if((n-need)%3==0)   //remaining coins divisible by 3
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
