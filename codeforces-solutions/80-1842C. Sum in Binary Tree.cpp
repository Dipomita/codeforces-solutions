//https://codeforces.com/problemset/problem/1843/C

#include <iostream>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long sum = 0;

    // Keep going up from node n to the root
    while (n > 0) {
        sum += n;      // add current node to sum
        n = n / 2;     // move to parent
    }
    cout << sum << "\n";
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
