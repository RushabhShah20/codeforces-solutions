// Problem: Strange Birthday Party
// Link to the problem: https://codeforces.com/contest/1470/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < m; j++)
    {
        cin >> b[j];
    }
    sort(a.begin(), a.end(), greater<>());
    ll ans = 0, j = 0;
    for (ll i = 0; i < n; i++)
    {
        if (j < a[i] - 1)
        {
            ans += b[j];
            j++;
        }
        else
        {
            ans += b[a[i] - 1];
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