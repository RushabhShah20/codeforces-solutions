// Problem: GCD Compression
// Link to the problem: https://codeforces.com/contest/1370/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a, b;
    for (ll i = 1; i <= (n << 1); i++)
    {
        ll x;
        cin >> x;
        if (x & 1)
        {
            a.push_back(i);
        }
        else
        {
            b.push_back(i);
        }
    }
    const ll x = a.size(), y = b.size();
    ll z = n - 1;
    for (ll i = 1; i < x; i += 2)
    {
        if (z > 0)
        {
            cout << a[i - 1] << " " << a[i] << endl;
            z--;
        }
        else
        {
            break;
        }
    }
    for (ll i = 1; i < y; i += 2)
    {
        if (z > 0)
        {
            cout << b[i - 1] << " " << b[i] << endl;
            z--;
        }
        else
        {
            break;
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