// Problem: Tournament
// Link to the problem: https://codeforces.com/contest/27/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    const ll m = n * (n - 1) / 2;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < m - 1; i++)
    {
        ll x, y;
        cin >> x >> y;
        a[x - 1].first++;
        a[x - 1].second++;
        a[y - 1].first++;
    }
    vector<ll> ans;
    for (ll i = 0; i < n; i++)
    {
        if (a[i].first != n - 1)
        {
            ans.push_back(i + 1);
        }
    }
    if (a[ans[0] - 1].second < a[ans[1] - 1].second)
    {
        swap(ans[0], ans[1]);
    }
    cout << ans[0] << " " << ans[1] << endl;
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