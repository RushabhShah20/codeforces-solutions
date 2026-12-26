// Problem: Accordion
// Link to the problem: https://codeforces.com/contest/1101/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll l = 0, r = n - 1;
    while (l < n && s[l] != '[')
    {
        l++;
    }
    while (l < n && s[l] != ':')
    {
        l++;
    }
    while (r >= 0 && s[r] != ']')
    {
        r--;
    }
    while (r >= 0 && s[r] != ':')
    {
        r--;
    }
    if (l >= r)
    {
        cout << -1 << endl;
        return;
    }
    ll ans = 4;
    for (ll i = l + 1; i <= r - 1; i++)
    {
        ans += s[i] == '|';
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