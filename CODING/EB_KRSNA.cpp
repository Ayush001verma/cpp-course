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


struct SegmentTree {
    int n;
    vector<int> tree;

    SegmentTree(int size) : n(size), tree(4 * size, 0LL) {}

    void reset() {
        fill(tree.begin(), tree.end(), 0LL);
    }

    void update(int pos, int val) {
        update(0, 0, n - 1, pos, val);
    }

    int query(int st, int en) {
        if (st > en) return 0LL;
        return query(0, 0, n - 1, st, en);
    }

private:
    void update(int v, int l, int r, int pos, int val) {
        if (l == r) {
            tree[v] = val;
            return;
        }
        int mid = (l + r) / 2;
        if (pos <= mid)
            update(2 * v + 1, l, mid, pos, val);
        else
            update(2 * v + 2, mid + 1, r, pos, val);
        tree[v] = max(tree[2 * v + 1], tree[2 * v + 2]);
    }

    int query(int v, int l, int r, int st, int en) {
        if (en < l || r < st) return 0LL;
        if (st <= l && r <= en) return tree[v];
        int mid = (l + r) / 2;
        return max(
            query(2 * v + 1, l, mid, st, en),
            query(2 * v + 2, mid + 1, r, st, en)
        );
    }
};

bool cmp(pii a, pii b){
    if(a.first != b.first){
        return a.first < b.first;
    }
    else{
        return a.second > b.second;
    }
}


void Still_Here() {
    int n;
    cin >> n;
    vector<int>v(n);

    vector<pii>p(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
        p[i] = {v[i], i};
    }

    sort(all(p), cmp);

    SegmentTree seg(n + 5);

    vector<int>dp(n, 0);

    int maxlen = 0;
    for(int i = 0; i < n; i++){
        int idx = p[i].second;

        int prevans = seg.query(0, idx - 1);
        dp[idx] = 1 + prevans;
        seg.update(idx, dp[idx]);

        maxlen = max(maxlen, dp[idx]);
    }

    cout << maxlen << endl;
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