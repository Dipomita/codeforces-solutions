//https://codeforces.com/problemset/problem/1742/B

#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;  //size of array
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        sort(arr,arr+n);
        bool ok=true;
        for(int i=0;i<n-1;i++){
            if(arr[i]==arr[i+1]){
                ok=false;
                break;
            }
        }
        cout << (ok? "YES" : "NO") << endl;
    }
    return 0;
}
