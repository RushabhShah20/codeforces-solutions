// Problem: Maximize One MEX
// Link to the problem: https://codeforces.com/contest/2272/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[i] = {x, i + 1};
    }
    sort(a.begin(), a.end());
    ll r = 0;
    const ll z = n - k + 1;
    while (r < n && a[r].second <= z)
    {
        r++;
    }
    if (r >= z)
    {
        cout << -1 << endl;
        return;
    }
    ll l = n - 1;
    while (a[l].second > z)
    {
        l--;
    }
    const ll x = a[l].second, y = a[r].second;
    cout << x << " " << y << endl;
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