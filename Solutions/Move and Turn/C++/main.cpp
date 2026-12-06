// Problem: Move and Turn
// Link to the problem: https://codeforces.com/contest/1459/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    const ll k = n >> 1;
    const ll ans = n & 1 ? (k + 1) * (k + 2) << 1 : (k + 1) * (k + 1);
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