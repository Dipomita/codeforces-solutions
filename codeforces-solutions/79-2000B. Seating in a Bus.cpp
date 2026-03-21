//https://codeforces.com/problemset/problem/2000/B

#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;  // read all seats

    vector<bool> taken(n + 2, false); // keep track of occupied seats
    taken[a[0]] = true; // first passenger sits

    bool ok = true;
    for (int i = 1; i < n; i++) {
        // seat is ok if left or right neighbor is taken
        if (taken[a[i] - 1] || taken[a[i] + 1])
            taken[a[i]] = true; // mark seat as taken
        else {
            ok = false; // passenger too far
            break;
        }
    }

    cout << (ok ? "YES" : "NO") << "\n";
}

int main()
{
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}
