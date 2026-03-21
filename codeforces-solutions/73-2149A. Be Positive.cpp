//https://codeforces.com/problemset/problem/2149/A

#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;  // Number of test cases
    while (t--) {
        int n;
        cin >> n;
        int zeros = 0, neg = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if(x == 0)
              zeros++;  // Count zeros
            if(x == -1)
              neg++;   // Count -1's
        }
        // Each zero needs +1 to become 1
        int ans = zeros;
        if (neg % 2 == 1) {  // If number of -1's is odd, product is negative
            ans += 2;
        }
        cout << ans << "\n";
    }

    return 0;
}
