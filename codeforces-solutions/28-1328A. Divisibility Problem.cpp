//https://codeforces.com/problemset/problem/1328/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int a,b,n;
        cin >> a >> b;
        if(a%b==0){
            cout << 0 << endl;
        }
        else{
        n=a/b;
        n++;
        cout << (n*b)-a << endl;
        }
    }
    return 0;
}
