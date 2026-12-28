// Problem: Dominated Subarray
// Link to the problem: https://codeforces.com/contest/1257/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1, -1);
    ll y = n + 1;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (a[x] != -1)
        {
            y = min(y, i - a[x] + 1);
        }
        a[x] = i;
    }
    const ll ans = y == n + 1 ? -1 : y;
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