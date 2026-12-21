// Problem: Make It Good
// Link to the problem: https://codeforces.com/contest/1385/problem/C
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
    ll x = n - 1;
    while (x > 0 && a[x - 1] >= a[x])
    {
        x--;
    }
    while (x > 0 && a[x - 1] <= a[x])
    {
        x--;
    }
    cout << x << endl;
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