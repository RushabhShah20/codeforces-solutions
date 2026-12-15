// Problem: Planning The Expedition
// Link to the problem: https://codeforces.com/contest/1011/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(101);
    for (ll i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        a[x]++;
    }
    ll ans = 0, l = 0, r = k / n;
    while (l <= r)
    {
        const ll m = l + (r - l) / 2;
        bool x = m == 0;
        if (m != 0)
        {
            ll y = 0;
            for (ll i = 0; i <= 100; i++)
            {
                y += a[i] / m;
            }
            if (y >= n)
            {
                x = true;
            }
        }
        if (x)
        {
            ans = m;
            l = m + 1;
        }
        else
        {
            r = m - 1;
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