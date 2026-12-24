// Problem: Print Check
// Link to the problem: https://codeforces.com/contest/631/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    vector<ll> a(n + 1), x(n + 1), b(m + 1), y(m + 1);
    for (ll i = 1; i <= k; i++)
    {
        ll z, j, c;
        cin >> z >> j >> c;
        if (z == 1)
        {
            a[j] = c;
            x[j] = i;
        }
        else
        {
            b[j] = c;
            y[j] = i;
        }
    }
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = 1; j <= m; j++)
        {
            const ll ans = x[i] > y[j] ? a[i] : b[j];
            cout << ans << " ";
        }
        cout << endl;
    }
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