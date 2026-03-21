//https://codeforces.com/problemset/problem/540/A

#include<iostream>
#include<string>
#include<cmath>
#include<algorithm>

using namespace std;

int main() {
    int n;
    string current, target;
    cin >> n >> current >> target;

    int total_moves = 0;
    for (int i = 0; i < n; i++) {
        // Convert characters to integers
        int a = current[i] - '0';
        int b = target[i] - '0';

        // Calculate the straight distance
        int diff = abs(a - b);

        // Add the minimum of straight distance or wraparound distance
        total_moves += min(diff, (10 - diff));
    }

    cout << total_moves << endl;
    return 0;
}
