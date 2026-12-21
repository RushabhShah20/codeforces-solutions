// Problem: Orac and Models
// Link to the problem: https://codeforces.com/contest/1350/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1), b(n + 1, 1);
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    ll ans = 1;
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = i << 1; j <= n; j += i)
        {
            if (a[i] < a[j])
            {
                b[j] = max(b[j], b[i] + 1);
            }
        }
        ans = max(ans, b[i]);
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