//https://codeforces.com/problemset/problem/69/A

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;  //number of forces
    int sumX=0,sumY=0,sumZ=0;
    for(int i=0;i<n;i++){
        int x,y,z;
        cin >> x >> y >> z;
        sumX += x;  //add x component
        sumY += y;   //add y component
        sumZ += z;   //add z component
    }
    if(sumX==0 && sumY==0 &&  sumZ==0) //check equilibrium condition
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}
