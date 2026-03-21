//https://codeforces.com/problemset/problem/939/A

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;

    // Use a vector of size n+1 to handle 1-based indexing easily
    vector<int> f(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> f[i];
    }

    bool found = false;
    for (int i = 1; i <= n; i++) {
        int a = i;            // Plane A
        int b = f[a];         // Plane A likes Plane B
        int c = f[b];         // Plane B likes Plane C

        // Check if Plane C likes Plane A
        if (f[c] == a) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
