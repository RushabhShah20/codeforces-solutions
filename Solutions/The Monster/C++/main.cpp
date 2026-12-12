// Problem: The Monster
// Link to the problem: https://codeforces.com/contest/787/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    for (ll i = 0; i <= 200; i++)
    {
        for (ll j = 0; j <= 200; j++)
        {
            const ll x = b + i * a, y = d + j * c;
            if (x == y)
            {
                cout << x << " ";
                return;
            }
        }
    }
    cout << -1 << endl;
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