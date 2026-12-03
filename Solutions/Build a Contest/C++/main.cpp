// Problem: Build a Contest
// Link to the problem: https://codeforces.com/contest/1100/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n + 1), b(m + 2);
    b[0] = n;
    string ans(m, '0');
    ll y = 0;
    for (ll i = 0; i < m; i++)
    {
        ll x;
        cin >> x;
        b[a[x]]--;
        a[x]++;
        b[a[x]]++;
        if (b[y] == 0)
        {
            y++;
        }
        if (a[x] == y)
        {
            ans[i] = '1';
        }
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