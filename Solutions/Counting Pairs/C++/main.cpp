// Problem: Counting Pairs
// Link to the problem: https://codeforces.com/contest/2051/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> a(n);
    ll z = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        z += a[i];
    }
    sort(a.begin(), a.end());
    const ll l = z - y, r = z - x;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        const vector<ll>::iterator p = lower_bound(a.begin() + i + 1, a.end(), l - a[i]), q = upper_bound(a.begin() + i + 1, a.end(), r - a[i]);
        ans += q - p;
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