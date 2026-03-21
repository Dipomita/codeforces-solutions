//https://codeforces.com/problemset/problem/1977/A

#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        // Check parity and ensure we have enough moves
        if (n >= m && (n % 2 == m % 2))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
