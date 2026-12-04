// Problem: Long Multiplication
// Link to the problem: https://codeforces.com/contest/1954/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string x, y;
    cin >> x >> y;
    const ll n = x.size();
    bool z = false;
    for (ll i = 0; i < n; i++)
    {
        if (x[i] == y[i])
        {
            continue;
        }
        if (!z)
        {
            if (x[i] < y[i])
            {
                swap(x[i], y[i]);
            }
            z = true;
        }
        else
        {
            if (x[i] > y[i])
            {
                swap(x[i], y[i]);
            }
        }
    }
    cout << x << endl;
    cout << y << endl;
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