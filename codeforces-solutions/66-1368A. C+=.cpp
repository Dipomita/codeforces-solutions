//https://codeforces.com/problemset/problem/1368/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        long long a,b,n;
        cin >> a >> b >> n;
        int count =0;
        while(a<=n && b<=n){
            if(a<b)
                a=a+b;  //increase smaller number
            else
                b=b+a;
         count++;
        }
        cout << count << endl;
    }
    return 0;
}
