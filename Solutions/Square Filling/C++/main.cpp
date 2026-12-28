// Problem: Square Filling
// Link to the problem: https://codeforces.com/contest/1207/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m)), b(n, vector<ll>(m));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    vector<pair<ll, ll>> ans;
    for (ll i = 1; i < n; i++)
    {
        for (ll j = 1; j < m; j++)
        {
            if (a[i][j] == 1 && a[i - 1][j] == 1 && a[i][j - 1] == 1 && a[i - 1][j - 1] == 1)
            {
                b[i][j] = 1;
                b[i - 1][j] = 1;
                b[i][j - 1] = 1;
                b[i - 1][j - 1] = 1;
                ans.push_back({i, j});
            }
        }
    }
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            if (a[i][j] != b[i][j])
            {
                cout << -1 << endl;
                return;
            }
        }
    }
    const ll k = ans.size();
    cout << k << endl;
    for (ll i = 0; i < k; i++)
    {
        cout << ans[i].first << " " << ans[i].second << endl;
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