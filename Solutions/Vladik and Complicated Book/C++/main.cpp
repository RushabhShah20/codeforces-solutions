// Problem: Vladik and Complicated Book
// Link to the problem: https://codeforces.com/contest/811/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < m; i++)
    {
        ll l, r, x;
        cin >> l >> r >> x;
        l--;
        r--;
        x--;
        const ll y = a[x];
        ll z = 0;
        for (ll j = l; j <= r; j++)
        {
            z += a[j] < y;
        }
        const string ans = z == x - l ? "Yes" : "No";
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