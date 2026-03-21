//https://codeforces.com/problemset/problem/1512/A


#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        int common;
        if(arr[0]==arr[1])
            common=arr[0];
        else
            common=arr[2];
        for(int i=0;i<n;i++){
            if(arr[i] != common){
                cout << i+1 << endl;
                break;
            }
        }
    }
    return 0;
}
