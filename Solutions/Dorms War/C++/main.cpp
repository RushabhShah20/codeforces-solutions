// Problem: Dorms War
// Link to the problem: https://codeforces.com/contest/1670/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll k;
    cin >> k;
    vector<bool> a(26, false);
    for (ll i = 0; i < k; i++)
    {
        char c;
        cin >> c;
        a[c - 'a'] = true;
    }
    ll ans = 0, i = 0;
    for (ll j = 0; j < n; j++)
    {
        if (a[s[j] - 'a'])
        {
            ans = max(ans, j - i);
            i = j;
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