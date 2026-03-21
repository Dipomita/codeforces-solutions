//https://codeforces.com/problemset/problem/1790/A

#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;

    string pi = "314159265358979323846264338327"; // first digits of pi

    while(t--) {
        string s;
        cin >> s;
        int count = 0;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == pi[i])   // check if digits match
                count++;
            else
                break;          // stop when mismatch occurs
        }
        cout << count << endl;
    }
}
