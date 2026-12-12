// Problem: George and Round
// Link to the problem: https://codeforces.com/contest/387/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < m; j++)
    {
        cin >> b[j];
    }
    ll x = 0, i = 0, j = 0;
    while (i < n && j < m)
    {
        if (b[j] >= a[i])
        {
            x++;
            i++;
        }
        j++;
    }
    const ll ans = max(0LL, n - x);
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