// Problem: Balanced Tunnel
// Link to the problem: https://codeforces.com/contest/1237/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n), c(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        a[i]--;
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
        b[i]--;
    }
    for (ll i = 0; i < n; i++)
    {
        c[b[i]] = i;
    }
    ll ans = 0, x = -1;
    for (ll i = 0; i < n; i++)
    {
        const ll y = c[a[i]];
        if (y > x)
        {
            x = y;
        }
        else
        {
            ans++;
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
    solve();
    return 0;
}