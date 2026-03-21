//https://codeforces.com/problemset/problem/265/A

#include<iostream>
using namespace std;
int main()
{
    string s,t;
    cin >> s >> t;
    int pos=0; //current stone index
    for(int i=0;i<t.size();i++){
        if(s[pos]==t[i]) //instruction matches stone colour
            pos++;       //move forward
    }
    cout << pos+1 << endl; //convert to 1-based position
    return 0;
}
