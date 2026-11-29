// Problem: Two Cakes
// Link to the problem: https://codeforces.com/contest/1130/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1, -1), b(n + 1, -1);
    for (ll i = 1; i <= n << 1; i++)
    {
        ll x;
        cin >> x;
        if (a[x] == -1)
        {
            a[x] = i;
        }
        else
        {
            b[x] = i;
        }
    }
    ll ans = 0;
    ll x = 1, y = 1;
    for (ll i = 1; i <= n; i++)
    {
        ans += abs(a[i] - x);
        ans += abs(b[i] - y);
        x = a[i];
        y = b[i];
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