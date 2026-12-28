// Problem: Yet Another Broken Keyboard
// Link to the problem: https://codeforces.com/contest/1272/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<bool> a(26, false);
    for (ll i = 0; i < k; i++)
    {
        char c;
        cin >> c;
        a[c - 'a'] = true;
    }
    ll ans = 0, x = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[s[i] - 'a'])
        {
            x++;
        }
        else
        {
            ans += (x * (x + 1)) >> 1;
            x = 0;
        }
    }
    ans += (x * (x + 1)) >> 1;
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