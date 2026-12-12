// Problem: Almost All Divisors
// Link to the problem: https://codeforces.com/contest/1165/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x = LLONG_MIN, y = LLONG_MAX;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        x = max(x, a[i]);
        y = min(y, a[i]);
    }
    const ll ans = x * y;
    bool z = true;
    for (ll i = 0; i < n; i++)
    {
        if (ans % a[i] != 0)
        {
            z = false;
            break;
        }
    }
    ll m = 0;
    for (ll i = 2; i * i <= ans; i++)
    {
        if (ans % i == 0)
        {
            m++;
            if (i != ans / i)
            {
                m++;
            }
        }
    }
    if (m != n)
    {
        z = false;
    }
    if (z == false)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << ans << endl;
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