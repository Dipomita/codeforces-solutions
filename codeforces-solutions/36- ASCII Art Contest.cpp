//https://codeforces.com/contest/2172/problem/A

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int g,c,l;
    cin >> g >> c >> l;
    vector<int>sorted{g,c,l};
    sort(sorted.begin(),sorted.end());
    g=sorted[0];
    c=sorted[1];
    l=sorted[2];
    if(l-g >= 10)
        cout << "check again" <<endl;
    else
        cout << "final" <<" " << c << endl;
    return 0;
}
