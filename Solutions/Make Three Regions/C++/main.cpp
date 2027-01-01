// Problem: Make Three Regions
// Link to the problem: https://codeforces.com/contest/1997/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<string> s(2);
    cin >> s[0] >> s[1];
    ll ans = 0;
    for (ll i = 1; i < n - 1; i++)
    {
        ans += s[0][i] == '.' && s[0][i - 1] == '.' && s[0][i + 1] == '.' && s[1][i] == '.' && s[1][i - 1] == 'x' && s[1][i + 1] == 'x';
        ans += s[1][i] == '.' && s[1][i - 1] == '.' && s[1][i + 1] == '.' && s[0][i] == '.' && s[0][i - 1] == 'x' && s[0][i + 1] == 'x';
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}