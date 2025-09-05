#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fast                 \
    ios::sync_with_stdio(0); \
    cin.tie(0);
#define ll long long
#define TW    \
    TC int t; \
    cin >> t; \
    while (t--)
#define pb push_back
#define fs(n) fixed << setprecision(n)
#define asort(a) sort(a, a + n)
#define vi vector<int>
#define qi queue<int>
#define di deque<int>
#define pql priority_queue<long long>
#define dl deque<long long>
#define ql queue<long long>
#define vll vector<long long>
#define vc vector<char>
#define pob pop_back
#define allr(v) (v).rbegin(), (v).rend()
#define all(v) (v).begin(), (v).end()
#define range(i, n) for (int i = 0; i < (n); ++i)
#define ff first
#define ss second
#define tc    \
    int t;    \
    cin >> t; \
    while (t--)
#define pb push_back
#define mp make_pair
#define py cout << "YES\n";
#define pm cout << "-1\n";
#define pn cout << "NO\n";
#define vse(v) v.begin(), v.end()
#define ves(v) v.end(), v.begin()
#define sz(v) ((int)((v).size()))
#define rep(i, x, n) for (int i = x; i < n; i++)
#define rep1(i, m, n) for (int i = m; i <= n; i++)
#define CC(x) cout << (x) << endl
#define fl(i, n) for (ll i = 0; i < n; i++)
#define fl2(i, n) for (int i = 0; i <= n; i++)
#define fl3(i, n) for (ll i = 1; i < n; i++)
#define fl4(i, n) for (int i = 1; i <= n; i++)
#define rl(i, n, m) for (int i = n; i >= m; i--)

// typedef pair<ll, ll> pll;
// typedef vector<string> vs;
// typedef unordered_map<ll, ll> umll;
// typedef map<ll, ll> mll;
// typedef pair<string, string> pairs;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        // ll n;
        // cin >> n;
        // vll v(n);
        // for (int i = 0; i < n; i++)
        // {
        //     cin >> v[i];
        // }
        ll n;
        cin>>n;
        string s;
        cin>>s;
        ll ab = count(s.begin(),s.end(),"ab");
        ll ba = count(s.begin(),s.end(),"ba");
        if(ab == ba){
            cout<<n<<endl;
            continue;
        }
        ll a = 0;
        ll b = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == 'a'){
                a++;
            }
            else{
                b++;
            }
        }
        if( ab > 0 and ba == 0){
            if(a >= b){
                cout<<a<<endl;
            }
            else{
                cout<<b<<endl;
            }
            continue;
        }
        if(ba > 0 and ab == 0){
            if(a >= b){
                cout<<a<<endl;
            }
            else{
                cout<<b<<endl;
            }
            continue;
        }
        if(ab == 0 and ba == 0){
            cout<<max(a,b)<<endl;
        }
       
    }
}
