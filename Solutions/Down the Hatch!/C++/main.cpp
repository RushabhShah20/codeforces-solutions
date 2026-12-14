// Problem: Down the Hatch!
// Link to the problem: https://codeforces.com/contest/332/problem/A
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
    const ll m = s.size();
    ll ans = 0;
    for (ll i = 3; i < m; i++)
    {
        ans += i % n == 0 && s[i - 1] == s[i - 2] && s[i - 2] == s[i - 3];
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