// Problem: Challenging Cliffs
// Link to the problem: https://codeforces.com/contest/1537/problem/C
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
    sort(a.begin(), a.end());
    if (n == 2)
    {
        cout << a[0] << " " << a[1] << endl;
        return;
    }
    ll j = 0, x = a[1] - a[0];
    for (ll i = 0; i < n - 1; i++)
    {
        const ll y = a[i + 1] - a[i];
        if (y < x)
        {
            x = y;
            j = i;
        }
    }
    for (ll i = j + 1; i < n; i++)
    {
        cout << a[i] << " ";
    }
    for (ll i = 0; i <= j; i++)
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}