//https://codeforces.com/problemset/problem/1980/A

#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t; // number of test cases
    while(t--){
        int n,m;
        cin >> n >> m; //n = number of problems, m = rounds
        string s;
        cin >> s;  //input the difficulty string
        int freq[7]={0};  //A-G
        for(int i=0;i<n;i++){
            freq[s[i] -'A']++;  //count frequency
        }
        int ans=0;
        for(int i=0;i<7;i++){  //check each difficulty A-G
            if(freq[i] < m)
                ans+= (m-freq[i]); //missing problems
        }
        cout << ans << endl;
    }
}
