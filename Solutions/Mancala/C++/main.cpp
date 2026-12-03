// Problem: Mancala
// Link to the problem: https://codeforces.com/contest/975/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<ll> a(14);
    for (ll i = 0; i < 14; i++)
    {
        cin >> a[i];
    }
    ll ans = 0;
    for (ll i = 0; i < 14; i++)
    {
        vector<ll> b = a;
        const ll x = a[i];
        b[i] = 0;
        for (ll j = 0; j < 14; j++)
        {
            b[(i + j) % 14] += x / 14;
        }
        ll y = x % 14, j = (i + 1) % 14;
        while (y > 0)
        {
            b[j]++;
            j = (j + 1) % 14;
            y--;
        }
        ll z = 0;
        for (ll k = 0; k < 14; k++)
        {
            if (!(b[k] & 1))
            {
                z += b[k];
            }
        }
        ans = max(ans, z);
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