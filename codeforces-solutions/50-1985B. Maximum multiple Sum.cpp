//https://codeforces.com/problemset/problem/1985/B

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        long long maxSum=0;
        int ans=2;
        for(int x=2;x<=n;x++){
           int k=n/x;
           long long sum = 1LL*x*k*(k+1)/2;
           if(sum > maxSum){
            maxSum = sum;
            ans = x;
           }
        }
        cout << ans << endl;
    }
    return 0;
}
