// Problem: Keys and Lockers
// Link to the problem: https://codeforces.com/contest/2295/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll y = 16;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x % 3 != 2)
        {
            y = min(y, x);
        }
    }
    const ll ans = y == 16 ? -1 : y;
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