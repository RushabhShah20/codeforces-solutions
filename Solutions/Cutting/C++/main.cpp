// Problem: Cutting
// Link to the problem: https://codeforces.com/contest/998/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n), b;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll x = 0;
    for (ll i = 0; i < n - 1; i++)
    {
        x += a[i] & 1 ? -1 : 1;
        if (x == 0)
        {
            b.push_back(abs(a[i] - a[i + 1]));
        }
    }
    sort(b.begin(), b.end());
    const ll m = b.size();
    ll ans = 0;
    for (ll i = 0; i < m; i++)
    {
        if (b[i] <= k)
        {
            ans++;
            k -= b[i];
        }
        else
        {
            break;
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