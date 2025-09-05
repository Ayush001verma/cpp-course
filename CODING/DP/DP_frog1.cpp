#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll i, vector<ll> &dp) {
    if (i >= n) return 0;  // Base case: if index goes out of bounds, cost is 0
    if (dp[i] != -1) return dp[i];  // Return already calculated result

    ll inc = INT_MAX, ninc = INT_MAX;
    if (i + 1 < n) inc = abs(v[i+1] - v[i]) + solve(v, n, i + 1, dp);
    if (i + 2 < n) ninc = abs(v[i+2] - v[i]) + solve(v, n, i + 2, dp);
    
    return dp[i] = min(inc, ninc);  // Memoize and return the minimum cost
}

int main() {
    int t;
    cin >> t;
    while (t--) { 
       ll n;
       cin >> n;
       vll v(n);
       for (ll i = 0; i < n; i++) cin >> v[i];
       
       vector<ll> dp(n, -1);  // Memoization table initialized to -1
       cout << solve(v, n, 0, dp) << endl;
    }
}
