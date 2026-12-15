// Problem: Getting Zero
// Link to the problem: https://codeforces.com/contest/1661/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ll ans = 15;
        for (ll j = 0; j <= 15; j++)
        {
            for (ll k = 0; k <= 15; k++)
            {
                if (((x + j) << k) % (1LL << 15) == 0)
                {
                    ans = min(ans, j + k);
                }
            }
        }
        cout << ans << " ";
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