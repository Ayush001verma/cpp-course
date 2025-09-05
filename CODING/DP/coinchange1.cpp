#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll tr) {
    vector<ll> dp(tr + 1, LLONG_MAX);  // Initialize to a large number
    dp[0] = 0;  // Base case: 0 coins are needed to make the target 0

    for (int i = 1; i <= tr; i++) {
        for (int j = 0; j < n; j++) {
            if (v[j] <= i && dp[i - v[j]] != LLONG_MAX) {
                dp[i] = min(dp[i], 1 + dp[i - v[j]]);
            }
        }
    }
    
    return dp[tr] == LLONG_MAX ? -1 : dp[tr];  // Return -1 if no solution exists
}

int main() {
    int t;
    cin >> t;
    while (t--) { 
        ll tr, n;
        cin >> tr >> n;
        vll v(n);
        for (ll i = 0; i < n; i++) cin >> v[i];
       
        cout << solve(v, n, tr) << endl;
    }
}
