// Problem: Insert a Number
// Link to the problem: https://codeforces.com/contest/2297/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    ll x = 0, y = 0, z = 0;
    for (ll i = 0; i < n; i++)
    {
        ll a;
        cin >> a;
        x = max(x, a);
        y += x;
        z += max(x, k);
        const ll ans = max(y + max(x, k), k + z);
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