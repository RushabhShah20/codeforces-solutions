// Problem: Shawarma Tent
// Link to the problem: https://codeforces.com/contest/1271/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    ll u = 0, d = 0, l = 0, r = 0;
    for (ll i = 0; i < n; i++)
    {
        ll a, b;
        cin >> a >> b;
        if (a > x)
        {
            r++;
        }
        if (a < x)
        {
            l++;
        }
        if (b > y)
        {
            u++;
        }
        if (b < y)
        {
            d++;
        }
    }
    const ll z = max(max(l, r), max(u, d));
    cout << z << endl;
    if (z == r)
    {
        cout << x + 1 << " " << y << endl;
    }
    else if (z == l)
    {
        cout << x - 1 << " " << y << endl;
    }
    else if (z == u)
    {
        cout << x << " " << y + 1 << endl;
    }
    else
    {
        cout << x << " " << y - 1 << endl;
    }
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