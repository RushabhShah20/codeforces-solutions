// Problem: Domino Tiles
// Link to the problem: https://codeforces.com/contest/2256/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll ans = 0;
    for (ll a = 0; a <= 1; a++)
    {
        for (ll b = 0; b <= 1; b++)
        {
            string t = s;
            t[0] = (char)('0' + a);
            t[1] = (char)('0' + b);
            for (ll i = 2; i < n; i++)
            {
                t[i] = t[i - 2] == '0' ? '1' : '0';
            }
            bool x = true;
            for (ll i = 0; i < n; i++)
            {
                if (s[i] != '?' && s[i] != t[i])
                {
                    x = false;
                    break;
                }
            }
            if (x)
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