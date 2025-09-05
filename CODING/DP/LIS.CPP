#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>



/// strictly increasing
ll solvetab(vll &v, ll n) {
    vector<ll> dp(n, 1);  // Initialize each element with 1, as each element itself is a subsequence

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (v[j] < v[i]) {  // Check if we can extend the subsequence
                dp[i] = max(dp[i], 1 + dp[j]);  // Update dp[i] with the max length
            }
        }
    }

    return *max_element(dp.begin(), dp.end());  // Maximum value in dp array gives the longest subsequence
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vll v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        cout << solvetab(v, n) << endl;
    }
}
