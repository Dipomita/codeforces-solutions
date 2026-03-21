//https://codeforces.com/problemset/problem/339/A

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<char> numbers;
    for(char c:s){
        if(c != '+')
            numbers.push_back(c);
        }
        sort(numbers.begin(),numbers.end());
        for(int i=0;i<numbers.size();i++){
            if(i>0)
                cout << '+';
            cout << numbers[i];
        }
    return 0;
}
