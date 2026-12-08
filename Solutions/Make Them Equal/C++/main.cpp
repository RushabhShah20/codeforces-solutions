// Problem: Make Them Equal
// Link to the problem: https://codeforces.com/contest/1594/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    char c;
    cin >> c;
    string s;
    cin >> s;
    bool x = true;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] != c)
        {
            x = false;
            break;
        }
    }
    if (x)
    {
        cout << 0 << endl;
        return;
    }
    for (ll i = (n >> 1); i < n; i++)
    {
        if (s[i] == c)
        {
            cout << 1 << endl;
            cout << i + 1 << endl;
            return;
        }
    }
    cout << 2 << endl;
    cout << n - 1 << " " << n << endl;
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