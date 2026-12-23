// Problem: Snow Footprints
// Link to the problem: https://codeforces.com/contest/298/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll l1 = -1, r1 = -1, l2 = -1, r2 = -1;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'R')
        {
            if (r1 == -1)
            {
                r1 = i + 1;
            }
            r2 = i + 1;
        }
        if (s[i] == 'L')
        {
            if (l1 == -1)
            {
                l1 = i + 1;
            }
            l2 = i + 1;
        }
    }
    if (l1 == -1)
    {
        cout << r1 << " " << r2 + 1 << endl;
    }
    else if (r1 == -1)
    {
        cout << l2 << " " << l1 - 1 << endl;
    }
    else
    {
        cout << r1 << " " << l1 << endl;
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