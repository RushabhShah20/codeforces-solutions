// Problem: Row GCD
// Link to the problem: https://codeforces.com/contest/1458/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < m; j++)
    {
        cin >> b[j];
    }
    ll x = 0;
    for (ll i = 1; i < n; i++)
    {
        x = __gcd(x, abs(a[i] - a[0]));
    }
    for (ll j = 0; j < m; j++)
    {
        const ll ans = __gcd(x, a[0] + b[j]);
        cout << ans << " ";
    }
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}