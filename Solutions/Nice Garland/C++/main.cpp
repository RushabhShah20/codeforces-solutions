// Problem: Nice Garland
// Link to the problem: https://codeforces.com/contest/1108/problem/C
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
    ll y = n + 1;
    string t = s;
    const vector<string> a = {"RGB", "RBG", "GBR", "GRB", "BRG", "BGR"};
    for (ll j = 0; j < 6; j++)
    {
        ll x = 0;
        for (ll i = 0; i < n; i++)
        {
            x += s[i] != a[j][i % 3];
        }
        if (x < y)
        {
            y = x;
            t = a[j];
        }
    }
    string ans(n, ' ');
    for (ll i = 0; i < n; i++)
    {
        ans[i] = t[i % 3];
    }
    cout << y << endl;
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