// Problem: A and B and Interesting Substrings
// Link to the problem: https://codeforces.com/contest/519/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<ll> a(26);
    for (ll i = 0; i < 26; i++)
    {
        cin >> a[i];
    }
    string s;
    cin >> s;
    const ll n = s.size();
    vector<map<ll, ll>> m(26);
    ll ans = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        const ll x = s[i] - 'a';
        if (i > 0)
        {
            ans += m[x][y];
        }
        y += a[x];
        m[x][y]++;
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
    solve();
    return 0;
}