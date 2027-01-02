// Problem: WOW Factor
// Link to the problem: https://codeforces.com/contest/1178/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll ans = 0, x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'o')
        {
            y += x;
        }
        else if (i > 0 && s[i - 1] == 'v')
        {
            x++;
            ans += y;
        }
    }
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