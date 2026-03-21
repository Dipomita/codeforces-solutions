//https://codeforces.com/problemset/problem/1367/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int len = s.size();
        string ans="";
        ans += s[0];
        for(int i=1;i<len;i+=2){
          ans +=s[i];
        }
        cout << ans << endl;
    }
    return 0;
}
