// Problem: Make It Ugly
// Link to the problem: https://codeforces.com/contest/1954/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll x = n, y = -1;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] != a[0])
        {
            x = min(x, i - y - 1);
            y = i;
        }
    }
    x = min(x, n - y - 1);
    const ll ans = x == n ? -1 : x;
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