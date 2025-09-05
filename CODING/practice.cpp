#include <bits/stdc++.h>
using namespace std;
#define int long long
using ldd = long double;
typedef pair<int, int> pii;
#define all(x) x.begin(), x.end()
#define allr(x) x.rbegin(), x.rend()
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pm cout << "-1\n"
#define po cout << "0\n"

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

template <class T> void _print(T t) { cerr << t; }
template <class T, class V> void _print(pair<T, V> p) { cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}"; }
template <class T> void _print(vector<T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T> void _print(set<T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T> void _print(multiset<T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T, class V> void _print(map<T, V> v) { cerr << "[ "; for (auto i : v) { _print(i); cerr << " "; } cerr << "]"; }

/* ========================================================================
   ███████ ████████ ██ ██      ██         ██   ██ ███████ ███████ ███████
   ██         ██    ██ ██      ██         ██   ██ ██      ██   ██ ██     
   ███████    ██    ██ ██      ██         ███████ █████   ██████  ███████
        ██    ██    ██ ██      ██         ██   ██ ██      ██   ██ ██     
   ███████    ██    ██ ███████ ███████    ██   ██ ███████ ██   ██ ███████
   ======================================================================= */

const int MOD1 = 998244353;
const int MOD2 = 1000000007;
const int INF = 1e18;
const int N = 10000;
const int MAXN = 300000 + 10;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

int rec(int idx, int prev, int state, int n, string &s, vector<vector<vector<int>>>&dp){
    if(idx >= n) return 0;
    if(dp[idx][prev][state] != -1) return dp[idx][prev][state];

    int curr = s[idx] - 'a';

    int take = 0, nottake = 0;

    if(state == 0){
        // increasing or equal
        if(curr >= prev){
            // take // nottake

            take = 0LL + min(rec(idx + 1, curr, 0LL, n, s, dp), rec(idx + 1, curr, 1LL, n, s, dp));

            nottake = 1LL + min(rec(idx + 1, prev, 0LL, n, s, dp), rec(idx + 1, prev, 1LL, n, s, dp));
        }
        else{
            // notake
            nottake = 1LL + min(rec(idx + 1, prev, 0LL, n, s, dp), rec(idx + 1, prev, 1LL, n, s, dp));
        }
    }
    else{
        // decreasing or equal
        if(curr <= prev){
            // take // nottake
            take = 0LL + rec(idx + 1, curr, 1LL, n, s, dp);

            nottake = 1LL + rec(idx + 1, prev, 1LL , n, s, dp);
        }
        else{
            // nottake
            nottake = 1LL + rec(idx + 1, prev, 1LL , n, s, dp);
        }
    }

    return dp[idx][prev][state] = min(take, nottake);
}

void Still_Here() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<vector<vector<int>>>dp(n + 1, vector<vector<int>>(26, vector<int>(2, -1)));

    int minans = n;
    for(int i = 0; i < n; i++){
        int ans =  i + rec(i, 0, (s[i] - 'a'), n, s, dp);
        minans = min(minans, i + ans);
    }
    cout << minans << endl;
}

int32_t main() {
    fastIO();
    int t = 1;
    // cin >> t;
    while (t--) {
        Still_Here();
    }
    return 0;
}