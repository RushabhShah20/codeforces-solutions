// Problem: Tritonic Iridescence
// Link to the problem: https://codeforces.com/contest/957/problem/A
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
    for (ll i = 0; i < n - 1; i++)
    {
        if (s[i] != '?' && s[i] == s[i + 1])
        {
            cout << "No" << endl;
            return;
        }
    }
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '?')
        {
            if (i == 0 || i == n - 1 || s[i + 1] == '?' || s[i - 1] == s[i + 1])
            {
                cout << "Yes" << endl;
                return;
            }
        }
    }
    cout << "No" << endl;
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