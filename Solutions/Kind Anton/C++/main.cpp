// Problem: Kind Anton
// Link to the problem: https://codeforces.com/contest/1333/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    bool x = false, y = false;
    for (ll i = 0; i < n; i++)
    {
        if ((b[i] > a[i] && !x) || (b[i] < a[i] && !y))
        {
            cout << "NO" << endl;
            return;
        }
        if (a[i] == 1)
        {
            x = true;
        }
        if (a[i] == -1)
        {
            y = true;
        }
    }
    cout << "YES" << endl;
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