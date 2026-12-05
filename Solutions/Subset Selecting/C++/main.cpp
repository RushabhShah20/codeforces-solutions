// Problem: Subset Selecting
// Link to the problem: https://codeforces.com/contest/2277/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n + 2);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x <= n)
        {
            a[x]++;
        }
    }
    ll ans = 0, y = 0;
    for (ll i = 0; i <= n; i++)
    {
        y += a[i];
        if (a[i] > 0 && y >= k)
        {
            y -= k;
            ans++;
        }
        else
        {
            break;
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