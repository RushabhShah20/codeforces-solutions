// Problem: 2Char
// Link to the problem: https://codeforces.com/contest/593/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    ll ans = 0;
    for (char c1 = 'a'; c1 <= 'z'; c1++)
    {
        for (char c2 = c1 + 1; c2 <= 'z'; c2++)
        {
            ll x = 0;
            for (ll i = 0; i < n; i++)
            {
                const ll m = s[i].size();
                bool y = true;
                for (ll j = 0; j < m; j++)
                {
                    if (s[i][j] != c1 && s[i][j] != c2)
                    {
                        y = false;
                        break;
                    }
                }
                if (y)
                {
                    x += m;
                }
            }
            ans = max(ans, x);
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