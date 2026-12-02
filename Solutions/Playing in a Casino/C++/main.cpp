// Problem: Playing in a Casino
// Link to the problem: https://codeforces.com/contest/1808/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    ll ans = 0;
    for (ll j = 0; j < m; j++)
    {
        vector<ll> b(n);
        for (ll i = 0; i < n; i++)
        {
            b[i] = a[i][j];
        }
        sort(b.begin(), b.end());
        ll x = 0;
        for (ll i = 0; i < n; i++)
        {
            ans += b[i] * i - x;
            x += b[i];
        }
    }
    cout << ans << endl;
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