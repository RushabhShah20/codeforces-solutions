// Problem: JoJo's Incredible Adventures
// Link to the problem: https://codeforces.com/contest/1820/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    if (n == 1)
    {
        const ll ans = s[0] - '0';
        cout << ans << endl;
        return;
    }
    s += s;
    ll x = 0, y = 0;
    const ll m = n << 1;
    for (ll i = 0; i < m; i++)
    {
        if (s[i] == '1')
        {
            y++;
        }
        else
        {
            y = 0;
        }
        x = max(x, y);
    }
    if (x >= m)
    {
        cout << n * n << endl;
        return;
    }
    x++;
    const ll a = (x + 1) >> 1, b = x >> 1, ans = a * b;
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