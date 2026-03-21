//https://codeforces.com/problemset/problem/1353/B

#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n >> k ; //n is number of size and k is how many times it can be swap
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        for(int i=0;i<n;i++){
            cin >> b[i];
        }
        sort(a,a+n);
        sort(b,b+n);
        reverse(b,b+n);
        for(int i=0;i<k;i++){
            if(a[i]<b[i]){
                swap(a[i],b[i]);
            }
        }
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
        }
        cout << sum << endl;
    }
    return 0;
}
