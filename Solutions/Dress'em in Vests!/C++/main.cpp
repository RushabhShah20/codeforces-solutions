// Problem: Dress'em in Vests!
// Link to the problem: https://codeforces.com/contest/161/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, x, y;
    cin >> n >> m >> x >> y;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < m; j++)
    {
        cin >> b[j];
    }
    vector<pair<ll, ll>> ans;
    ll i = 0, j = 0;
    while (i < n && j < m)
    {
        if (b[j] < a[i] - x)
        {
            j++;
        }
        else if (b[j] > a[i] + y)
        {
            i++;
        }
        else
        {
            i++;
            j++;
            ans.push_back({i, j});
        }
    }
    const ll k = ans.size();
    cout << k << endl;
    for (ll p = 0; p < k; p++)
    {
        cout << ans[p].first << " " << ans[p].second << endl;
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