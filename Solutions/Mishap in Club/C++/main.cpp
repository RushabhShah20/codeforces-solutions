// Problem: Mishap in Club
// Link to the problem: https://codeforces.com/contest/245/problem/E
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll x = 0, y = 0, z = 0;
    for (ll i = 0; i < n; i++)
    {
        s[i] == '+' ? z++ : z--;
        y = max(y, z);
        x = min(x, z);
    }
    const ll ans = y - x;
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