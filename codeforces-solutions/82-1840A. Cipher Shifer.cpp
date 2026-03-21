//https://codeforces.com/problemset/problem/1840/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;

        string ans = "";

        for(int i=0;i<n;i++){
            ans += s[i];    // take first character

            int j = i + 1;
            while(s[j] != s[i])  // find next same character
                j++;

            i = j;    // jump to that position
        }
        cout << ans << endl;
    }
    return 0;
}
