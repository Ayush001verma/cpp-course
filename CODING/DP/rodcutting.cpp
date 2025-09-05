#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n) {
    // Initialize dp array where dp[i] represents the maximum profit for a rod of length i
    vector<ll> dp(n + 1, -1);  // Initialize all values to 0, as we are maximizing profit
    dp[0] = 0;
    // Populate dp array
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < n; j++) { 
            if(i-j-1 >= 0 and dp[i-j-1] != -1){
                dp[i] = max(dp[i], v[j] + dp[i - j - 1]);  // Update dp[i] with max profit possible
            }
            if(i-j-1 < 0){
                break;
            }
        }
    }
    return dp[n];  // Maximum profit for rod length n
}

int main() {
    int t;
    cin >> t;
    while (t--) { 
       ll n;
       cin >> n;
       vll v(n);
       for (ll i = 0; i < n; i++) cin >> v[i];
       
       cout << solve(v, n) << endl;
    }
}


/*
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll i) {
    // Initialize dp array where dp[i] represents the maximum profit for a rod of length i
    vector<ll> dp(n + 1, 0);  // Initialize all values to 0, as we are maximizing profit

    // Populate dp array
    for (int i = 1; i <= n; i++) {

//////////////////////////////////////////////HIGHLIGHT///////////////////////////////////////////////////////////////////////////////
                                         HOW CAN WE USE J SO THAT I-J-1 IS GREATER THAN OR EQUAL TO ZERO (0);

        for (int j = 0; j < i; j++) {  // j < i ensures we don't go out of bounds
            dp[i] = max(dp[i], v[j] + dp[i - j - 1]);  // Update dp[i] with max profit possible
        }
    }
    return dp[n];  // Maximum profit for rod length n
}

int main() {
    int t;
    cin >> t;
    while (t--) { 
       ll n;
       cin >> n;
       vll v(n);
       for (ll i = 0; i < n; i++) cin >> v[i];
       
       cout << solve(v, n, 0) << endl;
    }
}
*/