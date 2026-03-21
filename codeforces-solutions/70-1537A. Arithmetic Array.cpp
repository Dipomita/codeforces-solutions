//https://codeforces.com/problemset/problem/1537/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, sum = 0;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            int x;
            cin >> x;
            sum += x;   // calculate total sum
        }
        if(sum < n)
            cout << 1 << endl;   // need at least one operation
        else
            cout << (sum - n) << endl;
    }
}
