// Problem: Dima and Sequence
// Link to the problem: https://codeforces.com/contest/272/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(64);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ll y = 0;
        while (x > 0)
        {
            y += x & 1;
            x >>= 1;
        }
        a[y]++;
    }
    ll ans = 0;
    for (ll i = 0; i < 64; i++)
    {
        ans += (a[i] * (a[i] - 1)) >> 1;
    }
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