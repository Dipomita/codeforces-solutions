//https://codeforces.com/problemset/problem/1399/A

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int s;
        cin >> s;
       vector<int>arr(s);
        for(int i=0;i<s;i++){
            cin >> arr[i];
        }
        sort(arr.begin(),arr.end());
        bool one=true;
        for(int i=1;i<s;i++){
            if(arr[i]-arr[i-1]>1){
                one=false;
                break;
            }
        }
        if(one)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
