// Problem: Good String
// Link to the problem: https://codeforces.com/contest/1165/problem/C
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
    string t;
    for (ll i = 0; i < n; i++)
    {
        if (!(t.size() & 1) || t.back() != s[i])
        {
            t.append(1, s[i]);
        }
    }
    if (t.size() & 1)
    {
        t.pop_back();
    }
    const ll m = t.size();
    cout << n - m << endl;
    cout << t << endl;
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