// Problem: Separate Lily Pads
// Link to the problem: https://codeforces.com/contest/2305/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<ll, ll> m;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        m[x]++;
    }
    ll ans = 0;
    for (const pair<ll, ll> i : m)
    {
        if (i.first == 1LL << 30)
        {
            ans += (i.second * (i.second - 1)) >> 1;
        }
        else if (i.second > 1)
        {
            m[i.first + (i.first & -i.first)] += i.second - 1;
            ans += i.second - 1;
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