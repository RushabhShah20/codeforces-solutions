// Problem: Semifinals
// Link to the problem: https://codeforces.com/contest/378/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i];
    }
    string x(n, '0'), y(n, '0');
    for (ll i = 0; i < n >> 1; i++)
    {
        x[i] = '1';
        y[i] = '1';
    }
    ll i = 0, j = 0;
    for (ll k = 0; k < n; k++)
    {
        if (a[i] < b[j])
        {
            x[i] = '1';
            i++;
        }
        else
        {
            y[j] = '1';
            j++;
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
    solve();
    return 0;
}