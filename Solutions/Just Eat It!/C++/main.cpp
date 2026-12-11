// Problem: Just Eat It!
// Link to the problem: https://codeforces.com/contest/1285/problem/B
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
    ll x = 0;
    for (ll i = 0; i < n - 1; i++)
    {
        x += a[i];
        if (x <= 0)
        {
            cout << "NO" << endl;
            return;
        }
    }
    ll y = 0;
    for (ll i = n - 1; i >= 1; i--)
    {
        y += a[i];
        if (y <= 0)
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