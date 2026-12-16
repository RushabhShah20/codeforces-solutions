// Problem: Skibidus and Fanum Tax (hard version)
// Link to the problem: https://codeforces.com/contest/2065/problem/C2
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    sort(b.begin(), b.end());
    constexpr ll x = 4000000000000000000;
    ll y = -x;
    for (ll i = 0; i < n; i++)
    {
        ll z = x;
        if (a[i] >= y)
        {
            z = a[i];
        }
        const vector<ll>::iterator it = lower_bound(b.begin(), b.end(), a[i] + y);
        if (it != b.end())
        {
            z = min(z, *it - a[i]);
        }
        if (x == z)
        {
            cout << "NO" << endl;
            return;
        }
        y = z;
    }
    cout << "YES" << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}