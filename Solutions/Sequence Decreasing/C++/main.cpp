// Problem: Sequence Decreasing
// Link to the problem: https://codeforces.com/contest/2277/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    bool y = false;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x < n)
        {
            y = true;
        }
    }
    const ll ans = y ? n : 0;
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