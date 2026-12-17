// Problem: Cow and Friend
// Link to the problem: https://codeforces.com/contest/1307/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    ll mx = 0;
    bool y = false;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x == k)
        {
            y = true;
        }
        mx = max(mx, x);
    }
    const ll ans = y ? 1 : max(2LL, (k + mx - 1) / mx);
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