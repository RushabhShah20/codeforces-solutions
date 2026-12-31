// Problem: Three Sevens
// Link to the problem: https://codeforces.com/contest/1798/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll k;
    cin >> k;
    vector<vector<ll>> a(k);
    unordered_map<ll, ll> m;
    for (ll i = 0; i < k; i++)
    {
        ll n;
        cin >> n;
        a[i].resize(n);
        for (ll j = 0; j < n; j++)
        {
            cin >> a[i][j];
            m[a[i][j]] = i;
        }
    }
    vector<ll> ans(k, -1);
    for (ll i = k - 1; i >= 0; i--)
    {
        const ll n = a[i].size();
        for (ll j = 0; j < n; j++)
        {
            if (m[a[i][j]] == i)
            {
                ans[i] = a[i][j];
                break;
            }
        }
        if (ans[i] == -1)
        {
            cout << -1 << endl;
            return;
        }
    }
    for (ll i = 0; i < k; i++)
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