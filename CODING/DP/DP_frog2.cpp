#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll k) {
    vector<ll> dp(n, LLONG_MAX);
    dp[0] = 0;  // Starting point cost is 0

    for (int i = 1; i < n; i++) {  // Start from the first position
        for (int j = 1; j <= k; j++) {
            if (i - j >= 0) {  // Ensure we don’t access out-of-bounds
                dp[i] = min(dp[i], abs(v[i] - v[i - j]) + dp[i - j]);
            }
        }
    }
    return dp[n - 1];  // Minimum cost to reach the last element
}

int main() {
    int t;
    cin >> t;
    while (t--) {
       ll n, k;
       cin >> n >> k;
       vll v(n);
       for (ll i = 0; i < n; i++) cin >> v[i];

       cout << solve(v, n, k) << endl;
    }
}
    


    //////////////////////////////////////////method 2 correct///////////////////////////////////////////
    /*
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll i, vector<ll> &dp, ll k)
{
    if (i == 0) return 0; // Base case: starting point has 0 cost
    if (dp[i] != -1) return dp[i]; // Return already calculated result

    ll ans = LLONG_MAX;
    for (int j = 1; j <= k; j++)
    {
        if (i - j >= 0) // Ensure valid index
        {
            ans = min(ans, abs(v[i] - v[i - j]) + solve(v, n, i - j, dp, k));
        }
    }

    return dp[i] = ans; // Memoize and return the minimum cost for i
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        vll v(n);
        for (ll i = 0; i < n; i++) cin >> v[i];

        vector<ll> dp(n, -1); // Memoization table initialized to -1
        cout << solve(v, n, n - 1, dp, k) << endl; // Start from last index
    }
}
*/