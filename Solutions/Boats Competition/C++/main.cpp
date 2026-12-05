// Problem: Boats Competition
// Link to the problem: https://codeforces.com/contest/1399/problem/C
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
    }
    sort(a.begin(), a.end());
    ll ans = 0;
    for (ll i = 2; i <= n << 1; i++)
    {
        ll x = 0, l = 0, r = n - 1;
        while (l < r)
        {
            const ll y = a[l] + a[r];
            if (y < i)
            {
                l++;
            }
            else if (y > i)
            {
                r--;
            }
            else
            {
                x++;
                l++;
                r--;
            }
        }
        ans = max(ans, x);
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