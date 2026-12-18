// Problem: Alice, Bob, Two Teams
// Link to the problem: https://codeforces.com/contest/632/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    string s;
    cin >> s;
    ll x = 0;
    for (ll i = 0; i < n; i++)
    {
        x += s[i] == 'B' ? a[i] : 0;
    }
    ll ans = x, y = x;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'A')
        {
            y += a[i];
        }
        else
        {
            y -= a[i];
        }
        ans = max(ans, y);
    }
    y = x;
    for (ll i = n - 1; i >= 0; i--)
    {
        if (s[i] == 'A')
        {
            y += a[i];
        }
        else
        {
            y -= a[i];
        }
        ans = max(ans, y);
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