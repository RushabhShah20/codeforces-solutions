// Problem: Anya and 1100
// Link to the problem: https://codeforces.com/contest/2036/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

ll count(const ll n, const string &s, const ll k)
{
    ll ans = 0;
    for (ll i = max(0LL, k - 3); i <= min(k, n - 4); i++)
    {
        ans += s[i] == '1' && s[i + 1] == '1' && s[i + 2] == '0' && s[i + 3] == '0';
    }
    return ans;
}

void solve()
{
    string s;
    cin >> s;
    ll m;
    cin >> m;
    const ll n = s.size();
    ll y = 0;
    for (ll i = 0; i < n - 3; i++)
    {
        y += s[i] == '1' && s[i + 1] == '1' && s[i + 2] == '0' && s[i + 3] == '0';
    }
    for (ll i = 0; i < m; i++)
    {
        ll k;
        char x;
        cin >> k >> x;
        k--;
        y -= count(n, s, k);
        s[k] = x;
        y += count(n, s, k);
        const string ans = y > 0 ? "YES" : "NO";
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