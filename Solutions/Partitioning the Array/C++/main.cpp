// Problem: Partitioning the Array
// Link to the problem: https://codeforces.com/contest/1920/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll ans = 0;
    for (ll k = 1; k <= n; k++)
    {
        if (n % k == 0)
        {
            ll x = 0;
            for (ll i = 0; i < n - k; i++)
            {
                x = __gcd(x, abs(a[i + k] - a[i]));
            }
            ans += x != 1;
        }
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