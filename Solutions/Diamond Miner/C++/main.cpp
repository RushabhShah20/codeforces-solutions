// Problem: Diamond Miner
// Link to the problem: https://codeforces.com/contest/1495/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a, b;
    for (ll i = 0; i < n << 1; i++)
    {
        ll x, y;
        cin >> x >> y;
        if (x == 0)
        {
            a.push_back(llabs(y));
        }
        else
        {
            b.push_back(llabs(x));
        }
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    long double ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ans += sqrtl(a[i] * a[i] + b[i] * b[i]);
    }
    cout << fixed << setprecision(15) << ans << endl;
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