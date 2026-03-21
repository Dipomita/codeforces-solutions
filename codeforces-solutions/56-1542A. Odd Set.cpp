//https://codeforces.com/problemset/problem/1542/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int odd=0,even=0;
        for(int i=0;i<2*n;i++){
            int x;
            cin >> x;
            if(x%2==0)
                even++;  //count even number
            else
                odd++;  //count odd number
        }
        if(even==odd)
            cout << "YES" <<endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
