//https://codeforces.com/problemset/problem/233/A

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if(n%2!=0){  //if n is odd, perfect permutation is impossible
        cout << -1 << endl;
        return 0;
    }
    for(int i=1;i<=n;i+=2){  //swap every pair: 1↔2, 3↔4, ...
        cout << i+1 << " " << i << " ";
    }
    return 0;
}
