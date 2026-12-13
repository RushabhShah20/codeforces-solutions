// Problem: Switches and Lamps
// Link to the problem: https://codeforces.com/contest/985/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<string> s(n);
    vector<ll> a(m);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
        for (ll j = 0; j < m; j++)
        {
            a[j] += s[i][j] - '0';
        }
    }
    for (ll i = 0; i < n; i++)
    {
        bool x = true;
        for (ll j = 0; j < m; j++)
        {
            if (s[i][j] == '1' && a[j] == 1)
            {
                x = false;
                break;
            }
        }
        if (x)
        {
            cout << "YES" << endl;
            return;
        }
    }
    cout << "NO" << endl;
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