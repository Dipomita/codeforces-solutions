//https://codeforces.com/problemset/problem/1619/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int len = s.size();
        if(len%2!=0)
        {
            cout << "NO" << endl;
        }
        else{
            bool ok=true;
            for(int i=0;i<len/2;i++){
            if(s[i]!=s[i+len/2]){
                ok =false;
                break;
            }
        }
        if(ok)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
        }
    }
    return 0;
}
