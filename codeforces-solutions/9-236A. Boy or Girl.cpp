//https://codeforces.com/problemset/problem/236/A

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for(char &c:s)
        c = tolower(c);   //convert to lower case
    set<char>distinct(s.begin(),s.end());    //use set to unique letters
    if(distinct.size() % 2==0)
    cout << "CHAT WITH HER!";
    else
        cout << "IGNORE HIM!";
    return 0;

}
