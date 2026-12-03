// Problem: Bouncy Ball
// Link to the problem: https://codeforces.com/contest/1807/problem/F
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, x1, y1, x2, y2;
    cin >> n >> m >> x1 >> y1 >> x2 >> y2;
    string s;
    cin >> s;
    ll ans = 0, x = s[0] == 'D' ? 1 : -1, y = s[1] == 'R' ? 1 : -1;
    if (x1 == x2 && y1 == y2)
    {
        cout << ans << endl;
        return;
    }
    set<vector<ll>> t;
    while (t.count({x1, y1, x, y}) == 0)
    {
        t.insert({x1, y1, x, y});
        bool z = false;
        if (x1 + x < 1 || x1 + x > n)
        {
            x *= -1;
            z = true;
        }
        if (y1 + y < 1 || y1 + y > m)
        {
            y *= -1;
            z = true;
        }
        ans += z;
        x1 += x;
        y1 += y;
        if (x1 == x2 && y1 == y2)
        {
            cout << ans << endl;
            return;
        }
    }
    cout << -1 << endl;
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