//https://codeforces.com/problemset/problem/1669/B

#include<iostream>
#include<map>
using namespace std;
int main()
{
    int t;
    cin >> t;  //take test case as input
    while(t--){
        int n;
        cin >> n;  // take input for array size
        map<int,int>freq;   // map to store frequency
        for(int i=0;i<n;i++){
            int x;  // temporary variable to store one number
            cin >>x;
            freq[x]++;  // increase frequency of that number
        }
        int ans= -1;
        for(auto it:freq){    // check all numbers in the map
            // it.first = number
            // it.second = frequency
            if(it.second>=3){  //if number appears 3 or more times
                ans=it.first;
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
