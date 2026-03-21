//https://codeforces.com/problemset/problem/214/A

#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    int count =0; //this will store the number of valid (a,b) pairs

    for(int a=0;a<1000;a++){ // Try all possible values of a and b from 0 to 1000
        for(int b=0;b<1000;b++){
            if(a*a+b == n && a+b*b == m) // Check if they satisfy both equations: a² + b = n and a + b² = m
                count++;
        }
    }
    cout << count << endl;   // Count how many valid (a, b) pairs exist and print the result
    return 0;
}
