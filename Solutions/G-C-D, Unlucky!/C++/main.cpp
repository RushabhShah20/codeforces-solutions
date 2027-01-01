// Problem: G-C-D, Unlucky!
// Link to the problem: https://codeforces.com/contest/2126/problem/E
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n), c(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    for (ll i = 0; i < n; i++)
    {
        c[i] = lcm(a[i], b[i]);
    }
    if (a[0] != c[0] || b[n - 1] != c[n - 1])
    {
        cout << "NO" << endl;
        return;
    }
    for (ll i = 1; i < n; i++)
    {
        if (gcd(a[i - 1], c[i]) != a[i])
        {
            cout << "NO" << endl;
            return;
        }
    }
    for (ll i = n - 2; i >= 0; i--)
    {
        if (gcd(b[i + 1], c[i]) != b[i])
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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