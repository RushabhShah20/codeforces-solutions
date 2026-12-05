// Problem: 15K4JR3B (Hard Version)
// Link to the problem: https://codeforces.com/contest/2284/problem/A2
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
        ll x;
        cin >> x;
        a[i] = 1LL << x;
    }
    sort(a.begin(), a.end(), greater<>());
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        if (x <= y)
        {
            x += a[i];
        }
        else
        {
            y += a[i];
        }
    }
    const ll ans = x * y;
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