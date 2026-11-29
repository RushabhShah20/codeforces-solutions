// Problem: Predominant Frequency Division
// Link to the problem: https://codeforces.com/contest/2242/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n + 1), c(n + 1);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        b[i + 1] = b[i] + (a[i] == 1 ? 1 : -1);
        c[i + 1] = c[i] + (a[i] == 3 ? -1 : 1);
    }
    ll d = 1000000000;
    for (ll i = 1; i < n; i++)
    {
        if (c[i] - d >= 0)
        {
            cout << "YES" << endl;
            return;
        }
        if (b[i] >= 0)
        {
            d = min(d, c[i]);
        }
    }
    cout << "NO" << endl;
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