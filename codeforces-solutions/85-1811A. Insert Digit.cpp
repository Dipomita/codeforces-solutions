//https://codeforces.com/problemset/problem/1811/A

#include<iostream>
using namespace std;

void solve()
{
    int n;
    char d;
    string s;
    cin >> n >> d >> s;
    int insert_pos = n; // Default to the end if no smaller digit is found
    for (int i = 0; i < n; i++) {
        if (d > s[i]) {
            insert_pos = i;
            break;
        }
    }
    s.insert(insert_pos, 1, d); //Print the string with the digit inserted
    cout << s << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
