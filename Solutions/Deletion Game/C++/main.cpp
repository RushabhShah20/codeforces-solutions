// Problem: Deletion Game
// Link to the problem: https://codeforces.com/contest/2301/problem/A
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
    ll ans = 0;
    for (ll k = n - 1; k >= 1; k--)
    {
        for (ll j = k - 1; j >= 0; j--)
        {
            bool x = false;
            for (ll i = k - 1; i >= 0; i--)
            {
                if (a[i] + a[j] == a[k])
                {
                    ans++;
                    x = true;
                    break;
                }
            }
            if (x)
            {
                break;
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