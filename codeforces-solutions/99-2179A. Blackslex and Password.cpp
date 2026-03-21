//https://codeforces.com/problemset/problem/2179/A


#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--) {
        int k, x;
        cin >> k >> x;

        // The maximum valid length is k * x.
        // The smallest invalid length is one more than that.
        cout << k * x + 1 << endl;
    }
    return 0;
}
