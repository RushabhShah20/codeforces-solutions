// Problem: Sticky Key
// Link to the problem: https://codeforces.com/contest/2293/problem/A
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
    set<string> a;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == s[i + 1])
        {
            string t = s.substr(0, i) + s.substr(i + 1);
            a.insert(t);
        }
    }
    const ll ans = a.size();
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