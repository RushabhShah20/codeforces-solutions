// Problem: New Year and North Pole
// Link to the problem: https://codeforces.com/contest/750/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll y = 0;
    bool z = true;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        string s;
        cin >> s;
        if ((y == 0 && s != "South") || (y == 20000 && s != "North"))
        {
            z = false;
        }
        if (s == "South")
        {
            y += x;
        }
        else if (s == "North")
        {
            y -= x;
        }
        if (y < 0 || y > 20000)
        {
            z = false;
        }
    }
    if (y != 0)
    {
        z = false;
    }
    const string ans = z ? "YES" : "NO";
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