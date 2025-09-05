#include<iostream>
#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

void pc()
{
    int n;
    cin>>n;
    if(n == 1){
        cout<<"no"<<endl;
        return;
    }
    for(int i = 2; i*i <= n; i++){
        if(n % i == 0){
            cout<<"no"<<endl;
            return;
        }
    }
    cout<<"yes"<<endl;
    return;
}
//Main
int main()
{
    //Code By Asquare
    long long t;
    cin>>t;
    while(t--)
    {
        pc();
    }
    return 0;
}