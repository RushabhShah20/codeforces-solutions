// Problem: Grandma Laura and Apples
// Link to the problem: https://codeforces.com/contest/632/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    ll ans = 0, x = 0;
    for (ll i = n - 1; i >= 0; i--)
    {
        x = s[i] == "halfplus" ? (x << 1) + 1 : x << 1;
        ans += x * (k >> 1);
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