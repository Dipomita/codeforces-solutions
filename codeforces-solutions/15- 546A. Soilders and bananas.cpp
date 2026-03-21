//https://codeforces.com/problemset/problem/546/A

#include<iostream>
using namespace std;
int main()
{
    int k,n,w;
    cin >> k >> n >> w;
    int total =0;
    total = (k*w*(w+1))/2;
    int needed= total - n;
    if(needed<=0)
        cout << 0;
    else
        cout << needed;
    return 0;
}
