// Problem: Subsequence Addition (Easy Version)
// Link to the problem: https://codeforces.com/contest/1807/problem/G1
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
    sort(a.begin(), a.end());
    if (a[0] != 1)
    {
        cout << "NO" << endl;
        return;
    }
    ll x = 1;
    for (ll i = 1; i < n; i++)
    {
        if (a[i] > x)
        {
            cout << "NO" << endl;
            return;
        }
        x += a[i];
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