//https://codeforces.com/problemset/problem/1955/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n,a,b;
        cin >> n >> a >> b;
        int pair_cost=min(b,2*a);  //cheapest way to buy 2 yogurts
        int pairs=n/2;             //number of pairs
        int single=n%2;            //leftover yogurts
        int cost=pairs*pair_cost+single*a;
        cout << cost << endl;
    }
    return 0;
}
