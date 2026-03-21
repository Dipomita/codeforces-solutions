//https://codeforces.com/problemset/problem/2060/A

#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--){
        int a1,a2,a4,a5;
        cin >> a1 >> a2 >> a4 >> a5;

        int ans = 0;

        int cand[3] = {a1+a2, a4-a2, a5-a4}; // possible values of a3

        for(int k=0;k<3;k++){
            int a3 = cand[k];
            int count = 0;

            if(a3 == a1 + a2)
                count++;
            if(a4 == a2 + a3)
                count++;
            if(a5 == a3 + a4)
                count++;

            ans = max(ans,count);
        }

        cout << ans << endl;
    }
}
