// Problem: Team
// Link to the problem: https://codeforces.com/contest/401/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    if (m < n - 1 || m > (n + 1) << 1)
    {
        cout << -1 << endl;
        return;
    }
    string ans;
    if (m == n - 1)
    {
        for (ll i = 0; i < m; i++)
        {
            ans.append("01");
        }
        ans.append(1, '0');
    }
    else
    {
        while (n > 0 && m > n)
        {
            ans.append("110");
            m -= 2;
            n--;
        }
        while (n > 0)
        {
            ans.append("10");
            m--;
            n--;
        }
        while (m > 0)
        {
            ans.append(1, '1');
            m--;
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