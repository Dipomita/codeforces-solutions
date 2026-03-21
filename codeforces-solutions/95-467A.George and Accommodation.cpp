//https://codeforces.com/problemset/problem/467/A

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int p, q, count = 0;
    for(int i = 0; i < n; i++){
        cin >> p >> q;
        if(q - p >= 2)
          count++;   // room has space for George and Alex
    }
    cout << count;
    return 0;
}
