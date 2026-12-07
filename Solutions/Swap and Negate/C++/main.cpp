// Problem: Swap and Negate
// Link to the problem: https://codeforces.com/contest/2278/problem/E
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        if (!(i & 1))
        {
            a[i] *= -1;
        }
    }
    sort(a.begin(), a.end());
    const ll m = (n + 1) >> 1;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ans += i < m ? -a[i] : a[i];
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