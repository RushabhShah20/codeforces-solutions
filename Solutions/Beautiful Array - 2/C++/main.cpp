// Problem: Beautiful Array
// Link to the problem: https://codeforces.com/contest/1715/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k, a, b;
    cin >> n >> k >> a >> b;
    const ll x = k * a, y = x + (k - 1) * n;
    if (b < x || b > y)
    {
        cout << -1 << endl;
        return;
    }
    vector<ll> ans(n);
    ans[0] = x;
    b -= x;
    for (ll i = 0; i < n; i++)
    {
        const ll z = min(k - 1, b);
        ans[i] += z;
        b -= z;
    }
    for (ll i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}