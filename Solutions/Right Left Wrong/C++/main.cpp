// Problem: Right Left Wrong
// Link to the problem: https://codeforces.com/contest/2000/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[i + 1] = a[i] + x;
    }
    string s;
    cin >> s;
    ll ans = 0, l = 0, r = n - 1;
    while (l < r)
    {
        while (l < r && s[l] != 'L')
        {
            l++;
        }
        while (l < r && s[r] != 'R')
        {
            r--;
        }
        if (l < r)
        {
            ans += a[r + 1] - a[l];
            l++;
            r--;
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}