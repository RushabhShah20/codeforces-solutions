// Problem: Browser
// Link to the problem: https://codeforces.com/contest/915/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k, l, r;
    cin >> n >> k >> l >> r;
    const ll ans = l == 1 && r == n ? 0 : ((l == 1 ? abs(k - r) + 1 : (r == n ? abs(k - l) + 1 : (min(abs(k - l) + r - l + 2, abs(k - r) + r - l + 2)))));
    cout << ans << endl;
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