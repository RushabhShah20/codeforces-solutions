// Problem: The Last Piece
// Link to the problem: https://codeforces.com/contest/2303/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    if (s[n - 1] == 'L')
    {
        cout << -1 << endl;
        return;
    }
    ll ans = 1;
    for (ll i = n - 1; i >= 0; i--)
    {
        ans = s[i] == 'L' ? ans + 1 : (ans << 1) + 1;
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