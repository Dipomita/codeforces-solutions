//https://codeforces.com/problemset/problem/1759/A

#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    // Create a pattern by repeating "Yes" many times
    string pattern = "";
    for (int i = 0; i < 20; i++) {
        pattern += "Yes";
    }
    while (t--) {
        string s;
        cin >> s;
        // Check if s is a substring of the long pattern
        if (pattern.find(s) != string::npos) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
