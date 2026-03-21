//https://codeforces.com/problemset/problem/520/A

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;   //size of string
    cin >> n;
    string s;
    cin >> s;
    for(char &c:s){
        c=tolower(c);
    }
    set<char>distinct(s.begin(),s.end());
    if(distinct.size() == 26)
        cout <<  "YES" << endl;
    else
        cout << "NO";
    return 0;
}
