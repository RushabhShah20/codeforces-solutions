// Problem: AccurateLee
// Link to the problem: https://codeforces.com/contest/1369/problem/B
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
    ll j = n, k = -1;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            j = i;
            break;
        }
    }
    for (ll i = n - 1; i >= 0; i--)
    {
        if (s[i] == '0')
        {
            k = i;
            break;
        }
    }
    const string ans = j > k ? s : s.substr(0, j) + "0" + s.substr(k + 1);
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