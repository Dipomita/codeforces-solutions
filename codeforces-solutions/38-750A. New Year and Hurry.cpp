//https://codeforces.com/problemset/problem/750/A

#include<iostream>
using namespace std;
int main()
{
    int n,k;  //n=problems and k=minutes
    cin >> n >> k;
    int sum = 0;
    int count = 0;
    int timeleft = 240-k;
    for(int i=1;i<=n;i++){
        sum += i*5;
        if(timeleft >= sum)
            count++;
        else
            break;
    }
    cout << count << endl;
    return 0;
}
