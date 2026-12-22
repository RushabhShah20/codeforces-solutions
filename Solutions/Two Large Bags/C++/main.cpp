// Problem: Two Large Bags
// Link to the problem: https://codeforces.com/contest/2067/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 2);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[x]++;
    }
    for (ll i = 1; i <= n; i++)
    {
        if (a[i] == 0)
        {
            continue;
        }
        if (a[i] == 1)
        {
            cout << "No" << endl;
            return;
        }
        a[i + 1] += a[i] - 2;
    }
    const string ans = a[n + 1] & 1 ? "No" : "Yes";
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