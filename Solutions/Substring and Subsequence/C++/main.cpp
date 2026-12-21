// Problem: Substring and Subsequence
// Link to the problem: https://codeforces.com/contest/1989/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string a, b;
    cin >> a >> b;
    const ll n = a.size(), m = b.size();
    ll x = 0;
    for (ll i = 0; i < m; i++)
    {
        ll k = i;
        for (ll j = 0; j < n; j++)
        {
            if (k < m && a[j] == b[k])
            {
                k++;
            }
        }
        x = max(x, k - i);
    }
    const ll ans = n + m - x;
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