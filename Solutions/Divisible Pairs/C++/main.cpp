// Problem: Divisible Pairs
// Link to the problem: https://codeforces.com/contest/1931/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    map<pair<ll, ll>, ll> m;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        const ll p = a[i] % x, q = a[i] % y, r = (x - p) % x;
        ans += m[{r, q}];
        m[{p, q}]++;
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