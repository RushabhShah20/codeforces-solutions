// Problem: Han Solo and Lazer Gun
// Link to the problem: https://codeforces.com/contest/514/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    set<pair<ll, ll>> s;
    for (ll i = 0; i < n; i++)
    {
        ll a, b;
        cin >> a >> b;
        ll p = a - x, q = b - y;
        const ll z = __gcd(abs(p), abs(q));
        p /= z;
        q /= z;
        if (p < 0 || (p == 0 && q < 0))
        {
            p = -p;
            q = -q;
        }
        s.insert({p, q});
    }
    const ll ans = s.size();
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