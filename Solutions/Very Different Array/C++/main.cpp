// Problem: Very Different Array
// Link to the problem: https://codeforces.com/contest/1921/problem/D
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
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll ans = 0, la = 0, ra = n - 1, lb = 0, rb = m - 1;
    while (la <= ra)
    {
        const ll x = llabs(a[la] - b[rb]), y = llabs(a[ra] - b[lb]);
        if (x >= y)
        {
            ans += x;
            la++;
            rb--;
        }
        else
        {
            ans += y;
            ra--;
            lb++;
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