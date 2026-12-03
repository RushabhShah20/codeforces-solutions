// Problem: Guess the Permutation
// Link to the problem: https://codeforces.com/contest/618/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    vector<bool> b(n + 1, false);
    for (ll i = 0; i < n; i++)
    {
        ll y = 0;
        for (ll j = 0; j < n; j++)
        {
            ll x;
            cin >> x;
            y = max(y, x);
        }
        if (!b[y])
        {
            a[i] = y;
            b[y] = true;
        }
    }
    ll z = 1;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            while (b[z])
            {
                z++;
            }
            a[i] = z;
            b[z] = true;
        }
    }
    for (ll i = 0; i < n; i++)
    {
        cout << a[i] << " ";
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