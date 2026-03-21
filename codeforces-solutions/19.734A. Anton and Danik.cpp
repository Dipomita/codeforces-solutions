//https://codeforces.com/problemset/problem/734/A

#include<iostream>
using namespace std;
int main()
{
    int n;
    string s;
    cin >> n;
    cin >>s;
    int anton=0;
    int danik=0;
    for(char c:s){
        if(c == 'A')
            anton++;
        else
            danik++;
    }
    if(anton > danik)
        cout << "Anton";
    else if(danik > anton)
        cout << "Danik";
    else
        cout << "Friendship";
    return 0;
}
