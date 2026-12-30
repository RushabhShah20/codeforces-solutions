// Problem: Art Union
// Link to the problem: https://codeforces.com/contest/416/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll m, n;
    cin >> m >> n;
    vector<ll> a(n);
    for (ll i = 0; i < m; i++)
    {
        ll ans = 0;
        for (ll j = 0; j < n; j++)
        {
            ll x;
            cin >> x;
            const ll b = max(a[j], ans), c = b + x;
            a[j] = c;
            ans = c;
        }
        cout << ans << " ";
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