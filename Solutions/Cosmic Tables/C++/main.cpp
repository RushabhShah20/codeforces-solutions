// Problem: Cosmic Tables
// Link to the problem: https://codeforces.com/contest/222/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<ll>> a(n + 1, vector<ll>(m + 1));
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = 1; j <= m; j++)
        {
            cin >> a[i][j];
        }
    }
    vector<ll> b(n + 1), c(m + 1);
    for (ll i = 1; i <= n; i++)
    {
        b[i] = i;
    }
    for (ll j = 1; j <= m; j++)
    {
        c[j] = j;
    }
    for (ll i = 0; i < k; i++)
    {
        char z;
        ll x, y;
        cin >> z >> x >> y;
        if (z == 'r')
        {
            swap(b[x], b[y]);
        }
        else if (z == 'c')
        {
            swap(c[x], c[y]);
        }
        else if (z == 'g')
        {
            cout << a[b[x]][c[y]] << endl;
        }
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