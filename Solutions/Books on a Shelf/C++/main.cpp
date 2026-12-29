// Problem: Books on a Shelf
// Link to the problem: https://codeforces.com/contest/2290/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<ll, ll> m;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        m[x]++;
    }
    vector<pair<ll, ll>> a(m.begin(), m.end());
    const ll k = a.size();
    vector<ll> ans;
    for (ll i = 0; i < k; i++)
    {
        if (a[i].second > 0)
        {
            ans.push_back(a[i].first);
            a[i].second--;
        }
    }
    for (ll i = k - 1; i >= 0; i--)
    {
        for (ll j = 0; j < a[i].second; j++)
        {
            ans.push_back(a[i].first);
        }
    }
    ll z = 0;
    for (ll i = 0; i < k; i++)
    {
        z += min(2LL, a[i].second + 1);
    }
    cout << z << endl;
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