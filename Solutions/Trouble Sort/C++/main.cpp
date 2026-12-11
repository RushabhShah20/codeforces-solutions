// Problem: Trouble Sort
// Link to the problem: https://codeforces.com/contest/1365/problem/B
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
    bool x = true, y = false, z = false;
    for (ll i = 1; i < n; i++)
    {
        if (a[i] < a[i - 1])
        {
            x = false;
            break;
        }
    }
    for (ll i = 0; i < n; i++)
    {
        ll b;
        cin >> b;
        if (b == 0)
        {
            y = true;
        }
        if (b == 1)
        {
            z = true;
        }
    }
    const string ans = (y && z) || x ? "Yes" : "No";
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