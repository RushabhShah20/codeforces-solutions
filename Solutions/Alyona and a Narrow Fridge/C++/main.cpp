// Problem: Alyona and a Narrow Fridge
// Link to the problem: https://codeforces.com/contest/1119/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll ans = 1;
    for (ll j = 1; j <= n; j++)
    {
        vector<ll> b(a.begin(), a.begin() + j);
        sort(b.begin(), b.end(), greater<>());
        ll x = 0;
        for (ll i = 0; i < j; i += 2)
        {
            x += b[i];
        }
        if (x <= k)
        {
            ans = j;
        }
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