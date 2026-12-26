// Problem: New Year and the Treasure Geolocation
// Link to the problem: https://codeforces.com/contest/1091/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = 0, y = 0;
    for (ll i = 0; i < n << 1; i++)
    {
        ll a, b;
        cin >> a >> b;
        x += a;
        y += b;
    }
    x /= n;
    y /= n;
    cout << x << " " << y << endl;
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