//https://codeforces.com/problemset/problem/2044/B

#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        for(int i=s.size()-1;i>=0;i--){  //reverse traversal
            if(s[i]=='p')
                cout << 'q';
            else if(s[i]=='q')
                cout << 'p';
            else
                cout << 'w';
        }
        cout << endl;
    }
    return 0;
}
