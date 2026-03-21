//https://codeforces.com/problemset/problem/677/A

#include<iostream>
using namespace std;
int main()
{
    int n,h,f;
    cin >> n >> h;
    int count =0;
   for(int i=0;i<n;i++){
    cin >> f;
    if(f<=h)
        count++;
    else
        count=count + 2;
   }
   cout << count;

    return 0;
}
