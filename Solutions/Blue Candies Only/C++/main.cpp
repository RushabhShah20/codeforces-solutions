// Problem: Blue Candies Only
// Link to the problem: https://codeforces.com/contest/2300/problem/A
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
    ll ans = 0, x = 0;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'R')
        {
            x++;
        }
        else
        {
            ans += x >> 1;
            x = 0;
            ans++;
        }
    }
    if (x > 0)
    {
        ans += x >> 1;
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