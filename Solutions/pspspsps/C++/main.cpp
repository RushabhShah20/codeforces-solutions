// Problem: pspspsps
// Link to the problem: https://codeforces.com/contest/2049/problem/B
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
    if (s[0] == 's')
    {
        s[0] = '.';
    }
    if (s[n - 1] == 'p')
    {
        s[n - 1] = '.';
    }
    bool x = false, y = false;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'p')
        {
            x = true;
        }
        if (s[i] == 's')
        {
            y = true;
        }
    }
    const string ans = x && y ? "NO" : "YES";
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