//https://codeforces.com/problemset/problem/158/A

#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin >> n >> k;
    int a[100];
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    int kth=a[k-1];
    int count=0;
    for(int i=0;i<n;i++){
        if(a[i]>=kth && a[i]>0)
        count++;
    }
    cout << count;
    return 0;
}
