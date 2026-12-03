// Problem: ConneR and the A.R.C. Markland-N
// Link to the problem: https://codeforces.com/contest/1293/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    set<ll> s;
    for (ll i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        s.insert(x);
    }
    for (ll i = 0; i <= n; i++)
    {
        if ((m - i >= 1 && s.count(m - i) == 0) || (m + i <= n && s.count(m + i) == 0))
        {
            cout << i << endl;
            return;
        }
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