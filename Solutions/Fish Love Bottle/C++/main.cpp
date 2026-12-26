// Problem: Fish Love Bottle
// Link to the problem: https://codeforces.com/contest/2300/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    const string ans = n < l1 + 1 ? "Cat" : (m + l1 < l2 + 1 ? "Fish" : (l1 < l2 ? "Fish" : (l1 > l2 ? "Cat" : (n <= m + l1 ? "Cat" : "Fish"))));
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