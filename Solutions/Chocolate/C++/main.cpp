// Problem: Chocolate
// Link to the problem: https://codeforces.com/contest/617/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x == 1)
        {
            a.push_back(i);
        }
    }
    const ll m = a.size();
    if (m == 0)
    {
        cout << 0 << endl;
        return;
    }
    ll ans = 1;
    for (ll i = 1; i < m; i++)
    {
        ans *= a[i] - a[i - 1];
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