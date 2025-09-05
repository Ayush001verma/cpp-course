#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define vll vector<long long>
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vll v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    ll i = 0;
    ll j = i + 1;
    ll c1 = v[0];
    ll c2 = -1;
    ll maxlen = 0;

    while (i < n && j < n)
    {
        if (c2 == -1) // c2 is uninitialized
        {
            if (v[j] != v[i])
            {
                c2 = v[j];
                j++;
            }
            else
            {
                j++;
            }
        }
        else if (j < n && v[j] != c1 && v[j] != c2) // Condition to check new fruit type
        {
            maxlen = max(maxlen, j - i);
            i = j - 1;

            // Move i back to include only two types
            while (i > 0 && v[i] == v[i - 1])
                i--;

            c1 = v[i];
            c2 = v[j];
        }
        else
        {
            j++;
        }
    }

    // Final update for maxlen after exiting the loop
    maxlen = max(maxlen, j - i);
    cout << maxlen << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
