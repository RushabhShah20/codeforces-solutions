// Problem: Place of the Olympiad
// Link to the problem: https://codeforces.com/contest/2091/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    ll ans = m, l = 1, r = m;
    while (l <= r)
    {
        const ll x = l + (r - l) / 2, y = m / (x + 1) * x + m % (x + 1);
        if (y >= (k + n - 1) / n)
        {
            ans = x;
            r = x - 1;
        }
        else
        {
            l = x + 1;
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