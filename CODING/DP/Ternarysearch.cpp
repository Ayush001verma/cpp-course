#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        vll v(n);
        for (ll i = 0; i < n; i++) {
            v[i] = i + k;
        }
        
        
        vll pf(n + 1, 0);
        for (ll i = 0; i < n; i++) {
            pf[i + 1] = pf[i] + v[i];
        }

        
        ll mini = LLONG_MAX;
        for (ll i = 1; i <= n; i++) {
            ll val = pf[n] - pf[i];
            mini = min(mini, abs(pf[i] - val));
        }
        cout << mini << endl;
    }
    return 0;
}
