// Problem: Districts Connection
// Link to the problem: https://codeforces.com/contest/1433/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    ll k = -1;
    for (ll i = 1; i <= n; i++)
    {
        if (a[i] != a[1])
        {
            k = i;
            break;
        }
    }
    if (k == -1)
    {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    for (ll i = 2; i <= n; i++)
    {
        if (a[i] != a[1])
        {
            cout << 1 << " " << i << endl;
        }
        else
        {
            cout << k << " " << i << endl;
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