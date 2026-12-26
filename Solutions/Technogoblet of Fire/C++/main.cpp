// Problem: Technogoblet of Fire
// Link to the problem: https://codeforces.com/contest/1121/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    vector<ll> a(n), b(n), c(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    for (ll i = 0; i < n; i++)
    {
        c[b[i] - 1] = max(c[b[i] - 1], a[i]);
    }
    ll ans = 0;
    for (ll i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        ans += a[x - 1] < c[b[x - 1] - 1];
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
    solve();
    return 0;
}