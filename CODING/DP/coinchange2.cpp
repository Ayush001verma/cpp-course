#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

//////////////////////////////total combinations to make a target/////////////////////////////////////////////////////

ll solve(vll &v, ll n, ll tr) {
    vector<ll> dp(tr + 1, 0);  // Initialize to 0
    dp[0] = 1;  // Base case: One way to make the target 0 (use no coins)
//////////////////////////////////////////////////////////WE ARE USING COINS LOOP OVER TARGET LOOP TO AVOID DUPLICATION COUNT OF COMBINATIONS///////////////
    for (int j = 0; j < n; j++) { // Loop through each coin
        for (int i = v[j]; i <= tr; i++) { // Update dp for current coin
            dp[i] += dp[i - v[j]]; // Add ways to make (i - coin)
        }
    }
    
    return dp[tr];  // Return the number of combinations to form target tr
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
