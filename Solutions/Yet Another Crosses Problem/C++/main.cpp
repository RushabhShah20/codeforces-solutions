// Problem: Yet Another Crosses Problem
// Link to the problem: https://codeforces.com/contest/1194/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<string> s(n);
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
        for (ll j = 0; j < m; j++)
        {
            if (s[i][j] == '.')
            {
                a[i]++;
                b[j]++;
            }
        }
    }
    ll ans = n + m;
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            const ll x = a[i] + b[j] - (s[i][j] == '.' ? 1 : 0);
            ans = min(ans, x);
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