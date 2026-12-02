// Problem: Deja Vu
// Link to the problem: https://codeforces.com/contest/1891/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<ll> b;
    ll y = 31;
    for (ll i = 0; i < m; i++)
    {
        ll x;
        cin >> x;
        if (x < y)
        {
            b.push_back(x);
            y = x;
        }
    }
    const ll k = b.size();
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < k; j++)
        {
            const ll z = 1LL << b[j];
            if (a[i] % z == 0)
            {
                a[i] += 1LL << (b[j] - 1);
            }
        }
    }
    for (ll i = 0; i < n; i++)
    {
        cout << a[i] << " ";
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}