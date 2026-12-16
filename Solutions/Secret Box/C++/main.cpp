// Problem: Secret Box
// Link to the problem: https://codeforces.com/contest/1985/problem/E
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y, z, k;
    cin >> x >> y >> z >> k;
    ll ans = 0;
    for (ll a = 1; a <= x; a++)
    {
        if (k % a != 0)
        {
            continue;
        }
        for (ll b = 1; b <= y; b++)
        {
            if (k % b != 0)
            {
                continue;
            }
            const ll c = k / (a * b);
            if (c <= z)
            {
                ans = max(ans, (x - a + 1) * (y - b + 1) * (z - c + 1));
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