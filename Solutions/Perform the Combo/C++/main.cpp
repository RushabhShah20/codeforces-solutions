// Problem: Perform the Combo
// Link to the problem: https://codeforces.com/contest/1311/problem/C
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
    vector<ll> a(n + 1);
    for (ll i = 0; i < m; i++)
    {
        ll x;
        cin >> x;
        a[x]++;
    }
    a[n]++;
    ll x = 0;
    vector<ll> ans(26);
    for (ll i = n; i >= 1; i--)
    {
        x += a[i];
        ans[s[i - 1] - 'a'] += x;
    }
    for (ll i = 0; i < 26; i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;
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