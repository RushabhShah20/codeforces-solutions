// Problem: KiaKio and Squared Numbers
// Link to the problem: https://codeforces.com/contest/2269/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

ll sum(ll x)
{
    ll ans = 0;
    while (x > 0)
    {
        const ll y = x % 10;
        ans += y * y;
        x /= 10;
    }
    return ans;
}

ll calculate(ll n)
{
    const vector<ll> a = {4, 16, 37, 58, 89, 145, 42, 20};
    unordered_map<ll, ll> m;
    for (ll i = 0; i < 8; i++)
    {
        m[a[i]] = i;
    }
    ll x = 0;
    while (n != 1 && m.count(n) == 0)
    {
        n = sum(n);
        x++;
    }
    if (n == 1)
    {
        return 8;
    }
    const ll ans = (((m[n] - x) % 8) + 8) % 8;
    return ans;
}

void solve()
{
    ll n;
    cin >> n;
    unordered_map<ll, ll> m;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        const ll y = calculate(x);
        ans += m[y];
        m[y]++;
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