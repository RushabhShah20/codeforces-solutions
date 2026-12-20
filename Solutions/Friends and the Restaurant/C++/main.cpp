// Problem: Friends and the Restaurant
// Link to the problem: https://codeforces.com/contest/1729/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> x(n), y(n), z(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> x[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> y[i];
        z[i] = y[i] - x[i];
    }
    sort(z.begin(), z.end());
    ll ans = 0, l = 0, r = n - 1;
    while (l < r)
    {
        if (z[l] + z[r] >= 0)
        {
            ans++;
            l++;
            r--;
        }
        else
        {
            l++;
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