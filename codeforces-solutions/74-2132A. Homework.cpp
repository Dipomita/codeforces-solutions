//https://codeforces.com/problemset/problem/2132/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int len1;
        cin >> len1;

        string a;
        cin >> a;

        int len2;
        cin >> len2;

        string b,c;
        cin >> b >> c;

        for(int i=0;i<len2;i++){
            if(c[i]=='V')
                a=b[i]+a;  //add to begining
            else
                a=a+b[i];  //add to end
        }
        cout << a << endl;
    }
    return 0;
}
