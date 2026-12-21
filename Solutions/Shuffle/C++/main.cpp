// Problem: Shuffle
// Link to the problem: https://codeforces.com/contest/1366/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, m;
    cin >> n >> x >> m;
    ll a = x, b = x;
    for (ll i = 0; i < m; i++)
    {
        ll l, r;
        cin >> l >> r;
        if (max(a, l) <= min(b, r))
        {
            a = min(a, l);
            b = max(b, r);
        }
    }
    const ll ans = b - a + 1;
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