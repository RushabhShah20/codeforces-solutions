// Problem: Find the Different Ones!
// Link to the problem: https://codeforces.com/contest/1927/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n, -1);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 1; i < n; i++)
    {
        b[i] = a[i] != a[i - 1] ? i - 1 : b[i - 1];
    }
    ll m;
    cin >> m;
    for (ll i = 0; i < m; i++)
    {
        ll l, r;
        cin >> l >> r;
        l--;
        r--;
        const ll x = b[r] < l ? -1 : b[r] + 1, y = b[r] < l ? -1 : r + 1;
        cout << x << " " << y << endl;
    }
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