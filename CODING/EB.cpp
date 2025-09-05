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
#define p1 cout << "1\n"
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

/*==========================================================================
   ███████ ████████ ██ ██      ██         ██   ██ ███████ ███████ ███████
   ██         ██    ██ ██      ██         ██   ██ ██      ██   ██ ██     
   ███████    ██    ██ ██      ██         ███████ ███████ ██████  ███████
        ██    ██    ██ ██      ██         ██   ██ ██      ██   ██ ██     
   ███████    ██    ██ ███████ ███████    ██   ██ ███████ ██   ██ ███████
===========================================================================*/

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

int rec(int row, int col, int value, int r, int c, vector<vector<int>>&grid, vector<vector<vector<pair<int,int>>>>&dp){
    if(col < 0 || col >= c || row < 0 || row >= r) return 0;

    if(dp[row][col][value].first != -1) return dp[row][col][value].first;

    int val1 = grid[row][col] + rec(row + 1, col - 1, value + grid[row][col], r, c, grid, dp);
    int val2 = grid[row][col] + rec(row + 1, col, value + grid[row][col], r, c, grid, dp);
    int val3 = grid[row][col] + rec(row + 1, col + 1, value + grid[row][col], r, c, grid, dp);

    int maxval = max(val1, max(val2, val3));
    
    if(val1 == maxval) dp[row][col][value].second = -1;
    else if(val2 == maxval) dp[row][col][value].second = 0;
    else dp[row][col][value].second = 1;

    return dp[row][col][value].first = maxval;
}

int maximumChocolates(int r, int c, vector<vector<int>> &grid) {
    int max_val = r * c * 101;

    vector<vector<vector<pair<int,int>>>>dp1(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));
    int value1 = rec(0, 0, 0, r, c, grid, dp1);

    int row = 0, col = 0, val = 0;
    while(true){
        int next = dp1[row][col][val].second;
        val += grid[row][col];
        grid[row][col] = 0;
        if(row == r - 1 || next == 2) break;
        row++;
        col += next;
    }

    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }

    vector<vector<vector<pair<int,int>>>>dp2(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));
    int value2 = rec(0, c - 1, 0, r, c, grid, dp2);

    return (value1 + value2);
}

void Still_Here() {
    int r, c;
    cin >> r >> c;
    vector<vector<int>>grid(r, vector<int>(c));
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cin >> grid[i][j];
        }
    }
    cout << maximumChocolates(r, c, grid) << endl;
}

int32_t main() {
    fastIO();
    int t = 1;
    cin >> t;
    while (t--) {
        Still_Here();
    }
    return 0;
}