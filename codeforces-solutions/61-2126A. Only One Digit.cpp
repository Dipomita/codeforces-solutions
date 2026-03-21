//https://codeforces.com/problemset/problem/2126/A

#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
    string s;
    cin >> s;
    cout << *min_element(s.begin(),s.end()); // find the smallest digit in the number
    }
    return 0;
}
