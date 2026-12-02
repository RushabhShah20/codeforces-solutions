// Problem: Fun with Even Subarrays
// Link to the problem: https://codeforces.com/contest/1631/problem/B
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
    ll ans = 0, x = a[n - 1], y = 1;
    for (ll i = n - 2; i >= 0;)
    {
        if (a[i] == x)
        {
            y++;
            i--;
        }
        else
        {
            ans++;
            const ll z = min(i + 1, y);
            y += z;
            i -= z;
        }
    }
    cout << ans << endl;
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