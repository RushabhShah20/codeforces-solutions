// Problem: Box
// Link to the problem: https://codeforces.com/contest/1227/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1), c(n), d(n);
    vector<bool> b(n + 2, false);
    for (ll i = 0; i < n; i++)
    {
        cin >> c[i];
        a[c[i]]++;
    }
    for (ll i = 1; i <= n; i++)
    {
        if (a[i] > i)
        {
            cout << -1 << endl;
            return;
        }
    }
    ll x = 1;
    for (ll i = 0; i < n; i++)
    {
        if (b[c[i]])
        {
            while (b[x])
            {
                x++;
            }
            if (x > c[i])
            {
                cout << -1 << endl;
                return;
            }
            d[i] = x;
            b[x] = true;
        }
        else
        {
            d[i] = c[i];
            b[c[i]] = true;
        }
    }
    for (ll i = 0; i < n; i++)
    {
        cout << d[i] << " ";
    }
    cout << endl;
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