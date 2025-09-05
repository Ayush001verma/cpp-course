#include <bits/stdc++.h>
using namespace std;
using ldd = long double;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vector<ll>> vvll;
typedef pair<ll, ll> pll;
typedef vector<pair<ll, ll>> vpll;
#define all(x) x.begin(), x.end()
#define allr(x) x.rbegin(), x.rend()
#define sz(x) (ll)(x).size()
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pm cout << "-1\n";
#define po cout << "0\n";
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define endl '\n'

const ll INF = 1e18;
const ll MOD = 1e9 + 7;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}
/*
==========================================================================
  ███████ ████████ ██ ██      ██         ██   ██ ███████ ███████ ███████  
  ██         ██    ██ ██      ██         ██   ██ ██      ██   ██ ██       
  ███████    ██    ██ ██      ██         ███████ █████   ██████  ███████  
       ██    ██    ██ ██      ██         ██   ██ ██      ██   ██ ██
  ███████    ██    ██ ███████ ███████    ██   ██ ███████ ██   ██ ███████
==========================================================================
*/
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

ll power(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

bool is_prime(ll n) {
    if (n <= 1) return false;
    for (ll i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

vector<bool> sieve(ll n) {
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (ll i = 2; i * i <= n; i++) {
        if (is_prime[i]) {
            for (ll j = i * i; j <= n; j += i)
                is_prime[j] = false;
        }
    }
    return is_prime;
}

void read0(vll &v, ll n) {
    v.resize(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
}
void read1(vll &v, ll n) {
    v.resize(n);
    for (int i = 1; i < n; i++)
        cin >> v[i];
}

void print(vll &v) {
    for (auto x : v)
        cout << x << " ";
    cout << endl;
}

ll ct(string &s, char a, char b, char c){
    ll n = s.length();
    ll cnt = 0;
    ll i = 0;
    for(i = 0; i < n; i += 3){
        if(s[i] != a)cnt++;
        if(s[i+1] != b)cnt++;
        if(s[i+2] != c)cnt++;
    }
    if(n%3 >= 1){
        if(s[n-1] != a)cnt++;
    }
    if(n%3 == 2){
        if(s[n-1] != b)cnt++;
    }
    return cnt;
}

void Still_Here() {
    ll n;
    string s;
    cin >> n >> s;
    set<char>ss;
    if(n == 3){
        ss.insert(s[0]);
        ss.insert(s[1]);
        ss.insert(s[2]);
    }
    ll rgb = ct(s,'R','G','B');
    ll rbg = ct(s,'R','G','B');
    ll gbr = ct(s,'R','G','B');
    ll grb = ct(s,'R','G','B');
    ll bgr = ct(s,'R','G','B');
    ll brg = ct(s,'R','G','B');
    ll mini = rgb;
    mini = min(mini,rgb);
}

int main() {
    fastIO();
    ll t;
    cin >> t;
    while (t--) {
        Still_Here();
    }
    return 0;
}