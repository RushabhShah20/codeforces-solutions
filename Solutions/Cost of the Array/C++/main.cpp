// Problem: Cost of the Array
// Link to the problem: https://codeforces.com/contest/2059/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    if (n == k)
    {
        for (ll i = 2; i <= n; i += 2)
        {
            if (a[i] != (i >> 1))
            {
                cout << (i >> 1) << endl;
                return;
            }
        }
        cout << (k >> 1) + 1 << endl;
    }
    else
    {
        for (ll i = 2; i <= n - k + 2; i++)
        {
            if (a[i] != 1)
            {
                cout << 1 << endl;
                return;
            }
        }
        cout << 2 << endl;
    }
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