// Problem: Leha and Function
// Link to the problem: https://codeforces.com/contest/840/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), ans(n);
    vector<pair<ll, ll>> b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        b[i] = {x, i};
    }
    sort(a.begin(), a.end(), greater<>());
    sort(b.begin(), b.end());
    for (ll i = 0; i < n; i++)
    {
        ans[b[i].second] = a[i];
    }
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
    solve();
    return 0;
}