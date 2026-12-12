// Problem: PolandBall and Game
// Link to the problem: https://codeforces.com/contest/755/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    unordered_set<string> s;
    for (ll i = 0; i < n; i++)
    {
        string t;
        cin >> t;
        s.insert(t);
    }
    ll x = 0;
    for (ll i = 0; i < m; i++)
    {
        string t;
        cin >> t;
        x += s.count(t) > 0;
    }
    const ll y = n - x, z = m - x, a = y + ((x + 1) >> 1), b = z + (x >> 1);
    const string ans = a > b ? "YES" : "NO";
    cout << ans << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}