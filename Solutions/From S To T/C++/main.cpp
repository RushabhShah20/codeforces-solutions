// Problem: From S To T
// Link to the problem: https://codeforces.com/contest/1194/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s, t, p;
    cin >> s >> t >> p;
    const ll a = s.size(), b = t.size(), c = p.size();
    ll j = 0;
    for (ll i = 0; i < b; i++)
    {
        if (j < a && s[j] == t[i])
        {
            j++;
        }
    }
    if (j < a)
    {
        cout << "NO" << endl;
        return;
    }
    vector<ll> d(26);
    for (ll i = 0; i < a; i++)
    {
        d[s[i] - 'a']++;
    }
    for (ll i = 0; i < c; i++)
    {
        d[p[i] - 'a']++;
    }
    for (ll i = 0; i < b; i++)
    {
        d[t[i] - 'a']--;
        if (d[t[i] - 'a'] < 0)
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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