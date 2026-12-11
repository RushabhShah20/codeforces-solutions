// Problem: Beautiful XOR
// Link to the problem: https://codeforces.com/contest/2162/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll a, b;
    cin >> a >> b;
    ll c = 1;
    while (c <= a)
    {
        c <<= 1;
    }
    c--;
    if (b > c)
    {
        cout << -1 << endl;
    }
    else if (a == b)
    {
        cout << 0 << endl;
    }
    else
    {
        const ll x = a ^ b;
        if (x <= a)
        {
            cout << 1 << endl;
            cout << x << endl;
        }
        else
        {
            const ll y = a ^ c, z = c ^ b;
            cout << 2 << endl;
            cout << y << " " << z << endl;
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