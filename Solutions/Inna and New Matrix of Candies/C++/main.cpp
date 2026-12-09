// Problem: Inna and New Matrix of Candies
// Link to the problem: https://codeforces.com/contest/400/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    set<ll> s;
    bool z = true;
    for (ll i = 0; i < n; i++)
    {
        string t;
        cin >> t;
        ll x = -1, y = -1;
        for (ll j = 0; j < m; j++)
        {
            if (t[j] == 'G')
            {
                x = j;
                break;
            }
        }
        for (ll j = 0; j < m; j++)
        {
            if (t[j] == 'S')
            {
                y = j;
                break;
            }
        }
        if (x > y)
        {
            z = false;
        }
        s.insert(y - x);
    }
    const ll ans = z ? s.size() : -1LL;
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