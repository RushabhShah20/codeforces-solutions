// Problem: Difference of GCDs
// Link to the problem: https://codeforces.com/contest/1708/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, l, r;
    cin >> n >> l >> r;
    vector<ll> ans(n);
    for (ll i = 0; i < n; i++)
    {
        const ll x = (r / (i + 1)) * (i + 1);
        if (x < l)
        {
            cout << "NO" << endl;
            return;
        }
        ans[i] = x;
    }
    cout << "YES" << endl;
    for (ll i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;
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