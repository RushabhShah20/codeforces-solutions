// Problem: Poisoned Dagger
// Link to the problem: https://codeforces.com/contest/1613/problem/C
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
    ll ans = k, l = 1, r = k;
    while (l <= r)
    {
        const ll m = l + (r - l) / 2;
        ll x = m;
        for (ll i = 1; i < n; i++)
        {
            x += min(m, a[i] - a[i - 1]);
            if (x >= k)
            {
                break;
            }
        }
        if (x >= k)
        {
            ans = m;
            r = m - 1;
        }
        else
        {
            l = m + 1;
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