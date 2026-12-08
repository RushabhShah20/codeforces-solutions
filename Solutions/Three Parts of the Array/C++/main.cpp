// Problem: Three Parts of the Array
// Link to the problem: https://codeforces.com/contest/1006/problem/C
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
    ll ans = 0, x = 0, y = 0, l = 0, r = n - 1;
    while (l <= r)
    {
        if (x <= y)
        {
            x += a[l];
            l++;
        }
        else
        {
            y += a[r];
            r--;
        }
        if (x == y)
        {
            ans = x;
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