//https://codeforces.com/problemset/problem/4/A

#include<iostream>
using namespace std;
int main()
{
    int w;
    cin >> w;
    if(w>2 && w%2==0)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}
