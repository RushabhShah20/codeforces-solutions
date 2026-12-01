// Problem: Make it Equal
// Link to the problem: https://codeforces.com/contest/2131/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        const ll y = x % k;
        a[i] = min(y, k - y);
    }
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        const ll y = x % k;
        b[i] = min(y, k - y);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    const string ans = a == b ? "YES" : "NO";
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