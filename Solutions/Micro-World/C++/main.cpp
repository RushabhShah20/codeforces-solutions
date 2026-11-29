// Problem: Micro-World
// Link to the problem: https://codeforces.com/contest/990/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    ll ans = n;
    for (ll i = 0; i < n; i++)
    {
        const vector<ll>::iterator j = upper_bound(a.begin() + i, a.end(), a[i]);
        if (j != a.end() && *j - a[i] <= k)
        {
            ans--;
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