// Problem: Tedious Problem
// Link to the problem: https://codeforces.com/contest/2295/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    string ans(n, '-');
    for (ll i = 1; i < n; i++)
    {
        if (a[i] < a[i - 1])
        {
            if (a[i] == 1 && a[i] * k >= a[i - 1])
            {
                ans[i] = '*';
                a[i] *= k;
            }
            else if (a[i] + k >= a[i - 1])
            {
                ans[i] = '+';
                a[i] += k;
            }
            else if (a[i] * k >= a[i - 1])
            {
                ans[i] = '*';
                a[i] *= k;
            }
            else
            {
                cout << -1 << endl;
                return;
            }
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