// Problem: Spotlights
// Link to the problem: https://codeforces.com/contest/729/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        bool x = false;
        for (ll j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                x = true;
            }
            else if (x)
            {
                ans++;
            }
        }
        x = false;
        for (ll j = m - 1; j >= 0; j--)
        {
            if (a[i][j] == 1)
            {
                x = true;
            }
            else if (x)
            {
                ans++;
            }
        }
    }
    for (ll j = 0; j < m; j++)
    {
        bool x = false;
        for (ll i = 0; i < n; i++)
        {
            if (a[i][j] == 1)
            {
                x = true;
            }
            else if (x)
            {
                ans++;
            }
        }
        x = false;
        for (ll i = n - 1; i >= 0; i--)
        {
            if (a[i][j] == 1)
            {
                x = true;
            }
            else if (x)
            {
                ans++;
            }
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
    solve();
    return 0;
}