// Problem: Tea Queue
// Link to the problem: https://codeforces.com/contest/920/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = 1;
    for (ll i = 0; i < n; i++)
    {
        ll l, r;
        cin >> l >> r;
        const ll y = max(x, l);
        if (y <= r)
        {
            cout << y << " ";
            x = y + 1;
        }
        else
        {
            cout << 0 << " ";
        }
    }
    cout << endl;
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