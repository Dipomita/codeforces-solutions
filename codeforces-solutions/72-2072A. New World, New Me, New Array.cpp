//codeforces.com/problemset/problem/2072/A

#include<iostream>
using namespace std;
int main() {
    int t;
    cin >> t;  // Read number of test cases
    while (t--) {
        int n,k,p;
        cin >> n >> k >> p;

        // Calculate minimum operations needed
        int required_ops = (abs(k) + p - 1) / p;  // ceil division

        // Check if possible within array size
        if (required_ops <= n) {
            cout << required_ops << endl;
        } else {
            cout << "-1" << endl;
        }
    }
    return 0;
}
