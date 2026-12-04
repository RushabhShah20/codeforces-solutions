// Problem: Plus Minus Permutation
// Link to the problem: https://codeforces.com/contest/1872/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    const ll z = x * y / __gcd(x, y), a = n / x, b = n / y, c = n / z;
    const ll ans = ((n * (n + 1)) >> 1) - (((n - a + c) * (n - a + c + 1)) >> 1) - (((b - c) * (b - c + 1)) >> 1);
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