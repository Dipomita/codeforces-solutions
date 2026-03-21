//https://codeforces.com/problemset/problem/116/A

#include<iostream>
using namespace std;
int main()
{
     int n;
     cin >> n;
     int current = 0;
     int maxCap=0;
     for(int i=0;i<n;i++){
        int a,b;
        cin >> a >> b;
        current = current - a + b;
        maxCap=max(current,maxCap);
     }
     cout << maxCap;
     return 0;
}
