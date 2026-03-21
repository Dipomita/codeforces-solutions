//https://codeforces.com/problemset/problem/2167/B

#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int testcase;
    cin >> testcase;
    while(testcase--){
        int n;
        string s,t;
        cin >> n;
        cin >> s >> t;
        sort(s.begin(),s.end());   //sorting string s
        sort(t.begin(),t.end());  //sorting string t
        if(s==t)
            cout << "YES" <<endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
