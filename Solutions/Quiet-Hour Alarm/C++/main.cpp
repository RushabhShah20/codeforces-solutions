// Problem: Quiet-Hour Alarm
// Link to the problem: https://codeforces.com/contest/2305/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
    const ll x = max(0LL, (l - a + d - 1) / d), y = x < k && a + x * d <= r ? r + 1 - a - x * d : 0;
    const ll ans = a + (k - 1) * d + y;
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