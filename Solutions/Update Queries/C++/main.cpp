// Problem: Update Queries
// Link to the problem: https://codeforces.com/contest/1986/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    string s;
    cin >> s;
    set<ll> t;
    for (ll i = 0; i < m; i++)
    {
        ll x;
        cin >> x;
        t.insert(x - 1);
    }
    string c;
    cin >> c;
    sort(c.begin(), c.end());
    ll j = 0;
    for (const ll i : t)
    {
        s[i] = c[j];
        j++;
    }
    cout << s << endl;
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