// Problem: Two Out of Three
// Link to the problem: https://codeforces.com/contest/1894/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    unordered_map<ll, vector<ll>> m;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        m[a[i]].push_back(i);
    }
    vector<ll> b;
    for (const pair<ll, vector<ll>> i : m)
    {
        if (i.second.size() >= 2)
        {
            b.push_back(i.first);
        }
    }
    const ll k = b.size();
    if (k < 2)
    {
        cout << -1 << endl;
        return;
    }
    vector<ll> ans(n, 1);
    ans[m[b[0]][0]] = 1;
    ans[m[b[0]][1]] = 2;
    ans[m[b[1]][0]] = 1;
    ans[m[b[1]][1]] = 3;
    for (ll i = 0; i < n; i++)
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