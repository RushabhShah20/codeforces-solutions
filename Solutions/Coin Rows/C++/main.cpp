// Problem: Coin Rows
// Link to the problem: https://codeforces.com/contest/1555/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<vector<ll>> a(2, vector<ll>(n));
    for (ll i = 0; i < 2; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    ll ans = LLONG_MAX, x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        x += a[0][i];
    }
    for (ll i = 0; i < n; i++)
    {
        x -= a[0][i];
        ans = min(ans, max(x, y));
        y += a[1][i];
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