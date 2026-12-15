// Problem: Cake Assembly Line
// Link to the problem: https://codeforces.com/contest/1786/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    ll c = b[0] - a[0], d = b[0] - a[0];
    for (ll i = 1; i < n; i++)
    {
        const ll e = b[i] - a[i];
        c = min(c, e);
        d = max(d, e);
    }
    const string ans = d - c <= (x - y) << 1 ? "YES" : "NO";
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