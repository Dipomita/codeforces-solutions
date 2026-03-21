//https://codeforces.com/problemset/problem/1676/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
    string s;
    cin >> s;
    int sum =0;
    int total=0;
    for(int i=0;i<3;i++){
        sum +=s[i]-'0';
    }
    for(int j=3;j<6;j++){
        total +=s[j]-'0';
    }
    if(sum==total)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    }
    return 0;
}
