// Problem: Polycarp's New Job
// Link to the problem: https://codeforces.com/contest/1101/problem/E
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        char c;
        ll a, b;
        cin >> c >> a >> b;
        if (a > b)
        {
            swap(a, b);
        }
        if (c == '+')
        {
            x = max(x, a);
            y = max(y, b);
        }
        else
        {
            const string ans = x <= a && y <= b ? "YES" : "NO";
            cout << ans << endl;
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
    solve();
    return 0;
}