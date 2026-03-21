//https://codeforces.com/problemset/problem/1829/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    string correct="codeforces";
    while(t--){
        string s;
        cin >> s;
        int count =0;
        for(int i=0;i<10;i++){
            if(s[i]!=correct[i])
                count++;
        }
        cout << count << endl;
    }
    return 0;
}
