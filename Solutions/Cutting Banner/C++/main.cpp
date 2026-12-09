// Problem: Cutting Banner
// Link to the problem: https://codeforces.com/contest/538/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const string t = "CODEFORCES";
    const ll n = s.size(), m = t.size();
    if (n >= m)
    {
        for (ll k = 0; k <= m; k++)
        {
            if (s.substr(0, k) == t.substr(0, k) && s.substr(n - m + k) == t.substr(k))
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