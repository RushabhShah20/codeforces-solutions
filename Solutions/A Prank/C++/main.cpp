// Problem: A Prank
// Link to the problem: https://codeforces.com/contest/1062/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 2);
    a[0] = 0;
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    a[n + 1] = 1001;
    ll ans = 0, x = 0;
    for (ll i = 1; i <= n; i++)
    {
        if (a[i] - 1 == a[i - 1] && a[i] + 1 == a[i + 1])
        {
            x++;
            ans = max(ans, x);
        }
        else
        {
            x = 0;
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