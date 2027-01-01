// Problem: I Will Definitely Make It
// Link to the problem: https://codeforces.com/contest/2126/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll x = a[k - 1];
    const ll y = x;
    sort(a.begin(), a.end());
    for (ll i = 0; i < n; i++)
    {
        if (a[i] < y)
        {
            continue;
        }
        if (a[i] - x > y)
        {
            cout << "NO" << endl;
            return;
        }
        x = a[i];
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