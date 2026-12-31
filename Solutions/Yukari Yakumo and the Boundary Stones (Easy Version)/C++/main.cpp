// Problem: Yukari Yakumo and the Boundary Stones (Easy Version)
// Link to the problem: https://codeforces.com/contest/2287/problem/A1
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y, m;
    cin >> x >> y >> m;
    string s;
    cin >> s;
    const ll n = s.size();
    ll a = x, b = y, ans = x + y;
    for (ll i = 0; i < n; i++)
    {
        if (a + b == 0)
        {
            break;
        }
        if (s[i] == '+')
        {
            if (b > 0)
            {
                b++;
            }
            else
            {
                b++;
                a--;
            }
        }
        else
        {
            if (b > 1 || a == 0)
            {
                b--;
                a++;
            }
            else
            {
                a--;
            }
        }
        ans = max(ans, a + b);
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