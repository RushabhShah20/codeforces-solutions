// Problem: Orchestra
// Link to the problem: https://codeforces.com/contest/635/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, p, q;
    cin >> n >> m >> p >> q;
    vector<string> s(n, string(m, '.'));
    for (ll i = 0; i < p; i++)
    {
        ll x, y;
        cin >> x >> y;
        s[x - 1][y - 1] = '#';
    }
    ll ans = 0;
    for (ll r1 = 0; r1 < n; r1++)
    {
        for (ll c1 = 0; c1 < m; c1++)
        {
            for (ll r2 = r1; r2 < n; r2++)
            {
                for (ll c2 = c1; c2 < m; c2++)
                {
                    ll x = 0;
                    for (ll i = r1; i <= r2; i++)
                    {
                        for (ll j = c1; j <= c2; j++)
                        {
                            x += s[i][j] == '#';
                        }
                    }
                    ans += x >= q;
                }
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