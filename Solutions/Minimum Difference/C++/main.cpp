// Problem: Minimum Difference
// Link to the problem: https://codeforces.com/contest/2304/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    const ll m = n >> 1;
    if (k < (n * (n + 1)) >> 1)
    {
        cout << -1 << endl;
        return;
    }
    const ll z = k - ((n * (n - 1)) >> 1), x = z / n, y = z % n;
    for (ll i = 0; i < n; i++)
    {
        const ll ans = x + i + (i >= n - y);
        cout << ans << " ";
    }
    cout << endl;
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