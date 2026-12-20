// Problem: Even-Odd Game
// Link to the problem: https://codeforces.com/contest/1472/problem/D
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
    sort(a.begin(), a.end(), greater<>());
    ll x = 0;
    for (ll i = 0; i < n; i++)
    {
        if (i & 1)
        {
            if (a[i] & 1)
            {
                x -= a[i];
            }
        }
        else
        {
            if (!(a[i] & 1))
            {
                x += a[i];
            }
        }
    }
    const string ans = x > 0 ? "Alice" : (x < 0 ? "Bob" : "Tie");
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