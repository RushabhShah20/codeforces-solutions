// Problem: Multiplication Table
// Link to the problem: https://codeforces.com/contest/1220/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<vector<ll>> a(n, vector<ll>(n));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    vector<ll> ans(n, 0);
    for (ll i = 0; i < n; i++)
    {
        const ll j = (i + 1) % n, k = (i + 2) % n;
        ans[i] = (ll)(sqrtl((long double)(a[i][j] * a[i][k] / a[j][k])) + 0.5L);
    }
    for (ll i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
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
    solve();
    return 0;
}