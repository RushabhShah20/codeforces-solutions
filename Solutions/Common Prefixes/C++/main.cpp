// Problem: Common Prefixes
// Link to the problem: https://codeforces.com/contest/1384/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll mx = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    string ans(mx + 1, 'a');
    cout << ans << endl;
    for (ll i = 0; i < n; i++)
    {
        const ll x = a[i];
        ans[x] = ans[x] == 'a' ? 'b' : 'a';
        cout << ans << endl;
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