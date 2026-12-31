// Problem: String Construction
// Link to the problem: https://codeforces.com/contest/2250/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    const ll m = n - k;
    if (m == 1)
    {
        cout << -1 << endl;
        return;
    }
    string ans(m, '0');
    ll x = 0, y = 0;
    for (ll i = 0; i < m; i++)
    {
        ans[i] = '0' + (i & 1);
        i & 1 ? y++ : x++;
    }
    ans.insert(1, (n >> 1) - y, '1');
    ans.insert(0, ((n + 1) >> 1) - x, '0');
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