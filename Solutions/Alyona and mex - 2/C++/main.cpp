// Problem: Alyona and mex
// Link to the problem: https://codeforces.com/contest/740/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    ll x = n;
    for (ll i = 0; i < m; i++)
    {
        ll l, r;
        cin >> l >> r;
        x = min(x, r - l + 1);
    }
    cout << x << endl;
    for (ll i = 0; i < n; i++)
    {
        const ll ans = i % x;
        cout << ans << " ";
    }
    cout << endl;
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