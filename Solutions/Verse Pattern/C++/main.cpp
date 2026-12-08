// Problem: Verse Pattern
// Link to the problem: https://codeforces.com/contest/722/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

bool isVowel(const char c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y';
}

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin.ignore();
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        getline(cin, s[i]);
    }
    for (ll i = 0; i < n; i++)
    {
        const ll m = s[i].size();
        ll x = 0;
        for (ll j = 0; j < m; j++)
        {
            x += isVowel(s[i][j]);
        }
        if (a[i] != x)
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
    solve();
    return 0;
}