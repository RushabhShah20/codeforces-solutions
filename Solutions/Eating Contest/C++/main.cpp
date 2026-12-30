// Problem: Eating Contest
// Link to the problem: https://codeforces.com/contest/2301/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, x, y;
    cin >> n >> m >> x >> y;
    const string ans = x == 1 || x == n || y == 1 || y == m || n * m - 5 & 1 ? "Alice" : "Bob";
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