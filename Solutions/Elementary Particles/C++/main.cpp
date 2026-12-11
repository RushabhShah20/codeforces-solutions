// Problem: Elementary Particles
// Link to the problem: https://codeforces.com/contest/1625/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(150001);
    ll ans = -1;
    for (ll i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        if (a[x] != 0)
        {
            ans = max(ans, n - i + a[x]);
        }
        a[x] = i;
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