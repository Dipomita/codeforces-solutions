//https://codeforces.com/problemset/problem/1296/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int even=0,odd=0;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            if(x%2==0)  // Count odd and even numbers
                even++;
            else
                odd++;
        }
        //if there is at least one odd and at least one even OR more than one odd
        if(odd>0 && (even>0 || odd%2==1))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
