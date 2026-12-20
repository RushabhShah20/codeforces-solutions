// Problem: Monster Game
// Link to the problem: https://codeforces.com/contest/2193/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    sort(a.begin(), a.end(), greater<>());
    ll ans = 0, x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        while (y < n && x + b[y] <= i + 1)
        {
            x += b[y];
            y++;
        }
        ans = max(ans, a[i] * y);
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