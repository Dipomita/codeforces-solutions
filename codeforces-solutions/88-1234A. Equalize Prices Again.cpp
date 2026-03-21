//https://codeforces.com/problemset/problem/1234/A

#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int price;
        cin >> price;
        sum += price;
    }
    // Calculate ceil(sum / n) using integer arithmetic
    long long k = (sum + n - 1) / n;

    cout << k << endl;
}

int main() {
    int q;
    cin >> q;
    while (q--) {
        solve();
    }
    return 0;
}
