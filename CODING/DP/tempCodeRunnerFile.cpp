#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll solve(vll &v, ll n, ll i) {
      vector<ll> dp(n+1, -1); 
      dp[0] = 0;
      for(int i = 1; i <= n; i++){
        for(int j = 0; j < n; j++){
            if(i - j - 1 >= 0){
                dp[i] = v[i] + dp[i-(j+1)];
            }
        }
      }
      return dp[n];

}


int main() {
    int t;
    cin >> t;
    while (t--) { 
       ll n;
       cin >> n;
       vll v(n);
       for (ll i = 0; i < n; i++) cin >> v[i];
       
       vector<ll> dp(n, -1); 
       cout << solve(v, n, 0) << endl;
    }
}
