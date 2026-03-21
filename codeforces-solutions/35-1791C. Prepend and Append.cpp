//https://codeforces.com/problemset/problem/1791/C

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int len;
        cin >> len;
        string s;
        cin >> s;
        int from1st = 0;
        int fromlast = s.size()-1;
        while(from1st < fromlast && s[from1st] != s[fromlast]){
            from1st++;
            fromlast--;
        }
        cout << (fromlast-from1st+1) << endl;
    }
    return 0;
}
