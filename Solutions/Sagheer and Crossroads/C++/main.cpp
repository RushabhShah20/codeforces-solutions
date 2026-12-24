// Problem: Sagheer and Crossroads
// Link to the problem: https://codeforces.com/contest/812/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<ll> l(4), s(4), r(4), p(4);
    for (ll i = 0; i < 4; i++)
    {
        cin >> l[i] >> s[i] >> r[i] >> p[i];
    }
    for (ll i = 0; i < 4; i++)
    {
        if (p[i] == 1)
        {
            const bool x = l[i] == 1 || s[i] == 1 || r[i] == 1, y = l[(i + 1) % 4] == 1 || s[(i + 2) % 4] == 1 || r[(i + 3) % 4] == 1;
            if (x || y)
            {
                cout << "YES" << endl;
                return;
            }
        }
    }
    cout << "NO" << endl;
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