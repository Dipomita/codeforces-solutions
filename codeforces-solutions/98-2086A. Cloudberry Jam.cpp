//https://codeforces.com/problemset/problem/2086/A

#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;  // Read the number of test cases
    while (t--) {
        int n;
        cin >> n;  // Read the number of jars needed
        // Each jar requires 2 kg of berries (derived from problem logic)
        cout << n * 2 << endl;
    }
    return 0;
}
