// Problem: Summer sell-off
// Link to the problem: https://codeforces.com/contest/810/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ll x, y;
        cin >> x >> y;
        const ll b = min(x, y), c = min(x << 1, y);
        ans += b;
        a[i] = c - b;
    }
    sort(a.begin(), a.end(), greater<>());
    for (ll i = 0; i < k && a[i] > 0; i++)
    {
        ans += a[i];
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