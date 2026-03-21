//https://codeforces.com/problemset/problem/1283/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int h,m,a;
        cin >> h >> m;
        if(h==23){
            cout << 60-m << endl;
        }
        else{
            a=((23-h)*60) + (60-m);
            cout << a << endl;
        }
    }
    return 0;
}
