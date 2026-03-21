//https://codeforces.com/problemset/problem/2123/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n%4==0) // If n % 4 == 0 → Bob wins, else Alice wins
            cout << "Bob" << endl;
        else
            cout << "Alice" << endl;
    }
    return 0;
}
