// Problem: Almost Equal
// Link to the problem: https://codeforces.com/contest/1205/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    if (!(n & 1))
    {
        cout << "NO" << endl;
        return;
    }
    const ll m = n << 1;
    vector<ll> ans(m);
    ll x = 1;
    for (ll i = 0; i < n; i++)
    {
        if (i & 1)
        {
            ans[n + i] = x;
            x++;
            ans[i] = x;
            x++;
        }
        else
        {
            ans[i] = x;
            x++;
            ans[n + i] = x;
            x++;
        }
    }
    cout << "YES" << endl;
    for (ll i = 0; i < m; i++)
    {
        cout << ans[i] << " ";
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
    solve();
    return 0;
}