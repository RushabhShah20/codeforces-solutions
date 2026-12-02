// Problem: A Perfectly Balanced String?
// Link to the problem: https://codeforces.com/contest/1673/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    unordered_set<char> t(s.begin(), s.end());
    const ll n = s.size(), k = t.size();
    for (ll i = k; i < n; i++)
    {
        if (s[i] != s[i - k])
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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