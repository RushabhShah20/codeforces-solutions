// Problem: K Is Important
// Link to the problem: https://codeforces.com/contest/2268/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    const ll m = min(k - 1, n - k + 1);
    ll ans = 0;
    for (ll i = 0; i < m; i++)
    {
        ans += max(a[i], a[n - 1 - i]);
    }
    if (n >= (k << 1) - 1)
    {
        for (ll i = k - 1; i < n - k + 1; i++)
        {
            ans += a[i];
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