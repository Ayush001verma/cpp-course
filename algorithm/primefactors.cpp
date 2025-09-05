#include <iostream>
#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
//////////////////wrong
vector<int> primefactors(int n)
{
    vector<int> f;
    if (n == 1)
    {
        f.push_back(1);
        return f;
    }
    for (int i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            f.push_back(i);
            n = n / i;
        }
    }
    return f;
}
// Main
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int> ans = primefactors(n);
        for(auto i : ans){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}