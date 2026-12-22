// Problem: I Love 1543
// Link to the problem: https://codeforces.com/contest/2036/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    const ll x = min(n, m) >> 1;
    ll ans = 0;
    for (ll k = 0; k < x; k++)
    {
        string t;
        ll u = k, d = n - 1 - k, l = k, r = m - 1 - k;
        for (ll j = l; j <= r; j++)
        {
            t.append(1, s[u][j]);
        }
        for (ll i = u + 1; i <= d; i++)
        {
            t.append(1, s[i][r]);
        }
        for (ll j = r - 1; j >= l; j--)
        {
            t.append(1, s[d][j]);
        }
        for (ll i = d - 1; i >= u + 1; i--)
        {
            t.append(1, s[i][l]);
        }
        const ll p = t.size();
        t.append(t.substr(0, min(3LL, p)));
        for (ll i = 0; i < p; i++)
        {
            if (t[i] == '1' && t[i + 1] == '5' && t[i + 2] == '4' && t[i + 3] == '3')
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}