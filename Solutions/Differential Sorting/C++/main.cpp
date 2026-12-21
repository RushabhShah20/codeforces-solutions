// Problem: Differential Sorting
// Link to the problem: https://codeforces.com/contest/1635/problem/C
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
    bool x = true;
    for (ll i = 1; i < n; i++)
    {
        if (a[i] < a[i - 1])
        {
            x = false;
            break;
        }
    }
    if (a[n - 2] > a[n - 1])
    {
        cout << -1 << endl;
    }
    else if (a[n - 1] < 0)
    {
        if (x)
        {
            cout << 0 << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
    else
    {
        cout << n - 2 << endl;
        for (ll i = 1; i <= n - 2; i++)
        {
            cout << i << " " << n - 1 << " " << n << endl;
        }
    }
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