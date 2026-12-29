// Problem: Divisibility and XOR
// Link to the problem: https://codeforces.com/contest/2293/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    if (k > n + 1)
    {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    cout << n + 1 << endl;
    cout << 1 << " ";
    for (ll i = 1; i <= n; i++)
    {
        const ll ans = (1LL << i) + (1LL << (i - 1));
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