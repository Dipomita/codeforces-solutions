//https://codeforces.com/problemset/problem/2184/A

#include <iostream>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    // The core logic for the social experiment reduction
    if (n <= 3) {
        cout << n << endl;
    } else {
        cout << (n % 2) << endl; // For values greater than 3, the result alternates
    }
}

int main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
