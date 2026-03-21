//https://codeforces.com/problemset/problem/1722/B

#include<iostream>
using namespace std;
void solve(int n,string s1,string s2)
{
    cin >> n >> s1 >> s2;
    for(int i=0;i<n;i++){   // Treat all G's as B's for easy comparison
        if(s1[i]=='G')
            s1[i]='B';
        if(s2[i]=='G')
            s2[i]='B';
    }
    if(s1==s2)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}
int main()
{
    int t;
    cin >> t;  //Test case
    while(t--){
        string s1,s2;
        int n;
        solve(n,s1,s2);  //calling function
    }
    return 0;
}
