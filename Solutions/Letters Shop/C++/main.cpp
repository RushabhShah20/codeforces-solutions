// Problem: Letters Shop
// Link to the problem: https://codeforces.com/contest/1187/problem/B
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
    vector<vector<ll>> a(26);
    for (ll i = 0; i < n; i++)
    {
        a[s[i] - 'a'].push_back(i + 1);
    }
    ll m;
    cin >> m;
    for (ll i = 0; i < m; i++)
    {
        string t;
        cin >> t;
        const ll k = t.size();
        vector<ll> b(26);
        for (ll j = 0; j < k; j++)
        {
            b[t[j] - 'a']++;
        }
        ll ans = 0;
        for (ll j = 0; j < 26; j++)
        {
            if (b[j] > 0)
            {
                ans = max(ans, a[j][b[j] - 1]);
            }
        }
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
    solve();
    return 0;
}