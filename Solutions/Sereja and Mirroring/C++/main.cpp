// Problem: Sereja and Mirroring
// Link to the problem: https://codeforces.com/contest/426/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    while (!(n & 1))
    {
        const ll k = n >> 1;
        bool x = true;
        for (ll i = 0; i < k && x; i++)
        {
            for (ll j = 0; j < m; j++)
            {
                if (a[i][j] != a[n - 1 - i][j])
                {
                    x = false;
                    break;
                }
            }
        }
        if (!x)
        {
            break;
        }
        n = k;
    }
    cout << n << endl;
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