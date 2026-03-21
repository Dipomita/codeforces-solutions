//https://codeforces.com/problemset/problem/110/A

#include<iostream>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int count=0;
    for(char c:s){
        if(c == '4'||c == '7')
            count++;
    }
    string cstr = to_string(count); // convert int into string
    for(char d:cstr){
        if(d!='4'&&d!='7'){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}
