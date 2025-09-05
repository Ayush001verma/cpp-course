#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, vll &w,ll n, ll capacity) {
    vector<vll> dp(n+1, vector<ll>(capacity+1,-1)); 
    /// oth row ke saare col ke liye fill kro;
    for(int i = 0; i < n; i++){
        if(w[i] <= capacity){
            dp[0][i] = v[i];
        }
        else{
            dp[0][i] = 0;
        }
    }
    for(int i = 0; i < n; i++){//all elements try
        for(int wt = 0; wt <= capacity; wt++){
            int include = 0;
            if(w[i] <= wt){
                include = v[i] + dp[i-1][wt-w[i]];
            }
            int exclude = 0 + dp[i-1][wt];
            dp[i][wt] = max(include,exclude);
        }
    }
    return dp[n-1][capacity];
    
}

int main() {
    int t;
    cin >> t;
    while (t--) { 
        ll capacity, n;
        cin >> capacity >> n;
        vll v(n),w(n);
        for (ll i = 0; i < n; i++) cin >> v[i];
        for (ll i = 0; i < n; i++) cin >> w[i];
        cout << solve(v,w, n, capacity) << endl;
    }
}
