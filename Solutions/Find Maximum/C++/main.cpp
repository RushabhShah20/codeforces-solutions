// Problem: Find Maximum
// Link to the problem: https://codeforces.com/contest/353/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n + 1);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    string s;
    cin >> s;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        b[i + 1] = b[i] + a[i];
        if (s[i] == '1')
        {
            ans += a[i];
        }
    }
    ll x = 0;
    for (ll i = n - 1; i >= 0; i--)
    {
        if (s[i] == '1')
        {
            ans = max(ans, b[i] + x);
            x += a[i];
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