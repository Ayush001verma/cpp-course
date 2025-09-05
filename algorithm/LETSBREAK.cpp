#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        vll h(n), d(n);
        for (int i = 0; i < n; i++)
        {
            cin >> h[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> d[i];
        }
        vector<pair<ll, ll>> v(n);
        for (int i = 0; i < n; i++)
        {
            v[i].first = abs(d[i]);
            v[i].second = abs(h[i]);
        }
        bool ck = true;
        ll times = 0, dist = 0, ndm = 0;
        sort(v.begin(), v.end());
        for (int i = 0; i < n; i++)
        {
            times = 0;
            ll health = v[i].second;
            if (v[i].first - dist <= 0)
            {
                ck = false;
                break;
            }
            if (ndm >= health)
            {
                ndm -= health;
                v[i].second = 0;
                continue;
            }
            else
            {
                v[i].second -= ndm;
                ndm = 0;
            }
            times = v[i].second / k;
            if (times * k < v[i].second)
            {
                times++;
                ndm = times * k - v[i].second;
                dist++;
            }
        }
        if (ck)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}
