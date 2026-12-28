// Problem: Beautiful Numbers
// Link to the problem: https://codeforces.com/contest/1265/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        a[x] = i;
    }
    ll l = n + 1, r = 0;
    string ans(n, '0');
    for (ll i = 1; i <= n; i++)
    {
        l = min(l, a[i]);
        r = max(r, a[i]);
        if (r - l + 1 == i)
        {
            ans[i - 1] = '1';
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