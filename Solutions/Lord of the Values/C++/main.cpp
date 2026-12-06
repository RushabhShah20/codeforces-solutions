// Problem: Lord of the Values
// Link to the problem: https://codeforces.com/contest/1523/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cout << 3 * n << endl;
    for (ll i = 0; i < n; i += 2)
    {
        for (ll j = 0; j < 3; j++)
        {
            cout << 2 << " " << i + 1 << " " << i + 2 << endl;
            cout << 1 << " " << i + 1 << " " << i + 2 << endl;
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