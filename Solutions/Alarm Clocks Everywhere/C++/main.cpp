// Problem: Alarm Clocks Everywhere
// Link to the problem: https://codeforces.com/contest/1155/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < m; j++)
    {
        cin >> b[j];
    }
    ll x = 0;
    for (ll i = 1; i < n; i++)
    {
        x = __gcd(x, a[i] - a[i - 1]);
    }
    for (ll j = 0; j < m; j++)
    {
        if (x % b[j] == 0)
        {
            cout << "YES" << endl;
            cout << a[0] << " " << j + 1 << endl;
            return;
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
    solve();
    return 0;
}