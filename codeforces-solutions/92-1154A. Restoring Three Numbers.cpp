//https://codeforces.com/problemset/problem/1154/A


#include<iostream>
#include<algorithm>
using namespace std;
int main() {
    long long a[4];

    for(int i = 0; i < 4; i++)
        cin >> a[i];
    sort(a, a + 4); // sort the numbers

    long long sum = a[3];   // largest = a+b+c
    cout << sum - a[2] << " "<< sum - a[1] << " " << sum - a[0];

    return 0;
}
