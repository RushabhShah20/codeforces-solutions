// Problem: Summation Game
// Link to the problem: https://codeforces.com/contest/1920/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin() + 1, a.end(), greater<>());
    for (ll i = 1; i <= n; i++)
    {
        a[i] += a[i - 1];
    }
    ll ans = LLONG_MIN;
    for (ll i = 0; i <= k; i++)
    {
        const ll j = min(i + x, n), y = a[n] - (a[j] << 1) + a[i];
        ans = max(ans, y);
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