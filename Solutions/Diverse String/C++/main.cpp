// Problem: Diverse String
// Link to the problem: https://codeforces.com/contest/2285/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    ll a = 0;
    for (ll i = 0; i < n; i++)
    {
        a += s[i] - '0';
    }
    const ll b = n - a, x = min(max(a, b) + k, n), y = n - x;
    const ll ans = 1 + ((x * (x + 1)) >> 1) + ((y * (y + 1)) >> 1);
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