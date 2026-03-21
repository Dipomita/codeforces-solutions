//https://codeforces.com/problemset/problem/136/A

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int p[103],ans[103];
    for(int i=1;i<=n;i++){
        cin >> p[i];
    }
    for(int i=1;i<=n;i++){
        ans[p[i]]=i;
    }
    for(int i=1;i<=n;i++){
        cout << ans[i] << " ";
    }
    return 0;
}
