// Problem: Carrot Cakes
// Link to the problem: https://codeforces.com/contest/799/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, t, k, d;
    cin >> n >> t >> k >> d;
    const ll x = (n + k - 1) / k * t, y = d + t;
    const string ans = x > y ? "YES" : "NO";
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