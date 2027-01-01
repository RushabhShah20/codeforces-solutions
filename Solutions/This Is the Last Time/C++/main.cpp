// Problem: This Is the Last Time
// Link to the problem: https://codeforces.com/contest/2126/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<vector<ll>> a(n, vector<ll>(3));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }
    sort(a.begin(), a.end(), [](const vector<ll> &x, const vector<ll> &y)
         { return x[0] < y[0]; });
    ll ans = k;
    for (ll i = 0; i < n; i++)
    {
        if (a[i][0] > ans)
        {
            break;
        }
        if (ans <= a[i][1])
        {
            ans = max(ans, a[i][2]);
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}