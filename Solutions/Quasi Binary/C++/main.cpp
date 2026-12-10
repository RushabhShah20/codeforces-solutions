// Problem: Quasi Binary
// Link to the problem: https://codeforces.com/contest/538/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll mx = 0;
    for (ll i = 0; i < n; i++)
    {
        mx = max(mx, (ll)(s[i] - '0'));
    }
    vector<string> t(mx, string(n, '0'));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < s[i] - '0'; j++)
        {
            t[j][i]++;
        }
    }
    vector<ll> ans(mx);
    for (ll i = 0; i < mx; i++)
    {
        ans[i] = stoll(t[i]);
    }
    sort(ans.begin(), ans.end());
    cout << mx << endl;
    for (ll i = 0; i < mx; i++)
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
    solve();
    return 0;
}