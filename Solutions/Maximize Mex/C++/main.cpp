// Problem: Maximize Mex
// Link to the problem: https://codeforces.com/contest/2021/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n + 1);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x <= n)
        {
            a[x]++;
        }
    }
    for (ll i = 0; i <= n; i++)
    {
        if (a[i] == 0)
        {
            cout << i << endl;
            return;
        }
        if (a[i] > 1 && i + k <= n)
        {
            a[i + k] += a[i] - 1;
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}