// Problem: Minesweeper
// Link to the problem: https://codeforces.com/contest/984/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<string> s(n);
    const vector<ll> a = {-1, -1, -1, 0, 0, 1, 1, 1}, b = {-1, 0, 1, -1, 1, -1, 0, 1};
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            if (s[i][j] == '*')
            {
                continue;
            }
            int p = 0;
            for (ll k = 0; k < 8; k++)
            {
                const ll x = i + a[k], y = j + b[k];
                if (x >= 0 && x < n && y >= 0 && y < m && s[x][y] == '*')
                {
                    p++;
                }
            }
            const ll q = s[i][j] == '.' ? 0 : (s[i][j] - '0');
            if (p != q)
            {
                cout << "NO" << endl;
                return;
            }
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
    solve();
    return 0;
}