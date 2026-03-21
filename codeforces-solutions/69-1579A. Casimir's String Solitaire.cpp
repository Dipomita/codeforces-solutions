//https://codeforces.com/problemset/problem/1579/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;

        int A = 0,B = 0,C = 0;

        for(int i=0;i<s.size();i++)
        {
            if(s[i] == 'A')
                A++;
            else if(s[i] == 'B')
                B++;
            else if(s[i] == 'C')
                C++;
        }

        // Check the main condition
        if(B == A + C)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
