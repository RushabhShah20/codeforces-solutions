// Problem: Train and Queries
// Link to the problem: https://codeforces.com/contest/1702/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    map<ll, pair<ll, ll>> m;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (m.count(x) == 0)
        {
            m[x] = {i, i};
        }
        else
        {
            m[x].second = i;
        }
    }
    for (ll i = 0; i < k; i++)
    {
        ll a, b;
        cin >> a >> b;
        const string ans = m.count(a) == 0 || m.count(b) == 0 || m[a].first > m[b].second ? "NO" : "YES";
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