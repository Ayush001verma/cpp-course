#include <iostream>
#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 10;
long long n, m;
long long trees[N];

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        cin >> trees[i];
    }
    long long lo = 0, hi = 1e9, mid;
    long long ans = -1;
    while (lo <= hi)
    {
        mid = (lo + hi) / 2;
        long long wood = 0;
        for (int i = 0; i < n; i++)
        {
            if (trees[i] >= mid)
            {
                wood += (trees[i] - mid);
            }
        }
        // binary search;
        if (wood >= m)
        {
            ans = mid;
            lo = mid + 1;
        }
        else
        {
            hi = mid - 1;
        }
    }
    cout << ans << endl;
}