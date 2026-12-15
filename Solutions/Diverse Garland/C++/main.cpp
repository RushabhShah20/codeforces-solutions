// Problem: Diverse Garland
// Link to the problem: https://codeforces.com/contest/1108/problem/D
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
    const string t = "RGB";
    ll ans = 0;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1])
        {
            ans++;
            for (ll j = 0; j < 3; j++)
            {
                const bool x = s[i - 1] != t[j], y = (s[i + 1] != t[j]) || (i >= n - 1);
                if (x && y)
                {
                    s[i] = t[j];
                    break;
                }
            }
        }
    }
    cout << ans << endl;
    cout << s << endl;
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