// Problem: Game on Paper
// Link to the problem: https://codeforces.com/contest/203/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> a(m);
    for (ll i = 0; i < m; i++)
    {
        cin >> a[i].first >> a[i].second;
    }
    vector<vector<ll>> b(n + 1, vector<ll>(n + 1));
    for (ll i = 0; i < m; i++)
    {
        for (ll j = max(1LL, a[i].first - 2); j <= min(n - 2, a[i].first); j++)
        {
            for (ll k = max(1LL, a[i].second - 2); k <= min(n - 2, a[i].second); k++)
            {
                b[j][k]++;
                if (b[j][k] == 9)
                {
                    cout << i + 1 << endl;
                    return;
                }
            }
        }
    }
    cout << -1 << endl;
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