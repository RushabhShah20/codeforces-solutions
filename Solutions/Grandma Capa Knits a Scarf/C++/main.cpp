// Problem: Grandma Capa Knits a Scarf
// Link to the problem: https://codeforces.com/contest/1582/problem/C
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
    ll z = n + 1;
    for (char c = 'a'; c <= 'z'; c++)
    {
        ll l = 0, r = n - 1, x = 0;
        bool y = true;
        while (l < r)
        {
            if (s[l] == s[r])
            {
                l++;
                r--;
            }
            else if (s[l] == c)
            {
                x++;
                l++;
            }
            else if (s[r] == c)
            {
                x++;
                r--;
            }
            else
            {
                y = false;
                break;
            }
        }
        if (y)
        {
            z = min(z, x);
        }
    }
    const ll ans = z == n + 1 ? -1 : z;
    cout << ans << endl;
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