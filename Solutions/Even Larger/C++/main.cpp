// Problem: Even Larger
// Link to the problem: https://codeforces.com/contest/2134/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll ans = 0;
    for (ll i = 1; i < n; i += 2)
    {
        if (a[i - 1] > a[i])
        {
            ans += a[i - 1] - a[i];
            a[i - 1] = a[i];
        }
        const ll x = a[i - 1] + a[i + 1];
        if (x > a[i])
        {
            ll y = x - a[i];
            ans += y;
            const ll z = min(a[i + 1], y);
            a[i + 1] -= z;
            y -= z;
            a[i - 1] -= y;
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