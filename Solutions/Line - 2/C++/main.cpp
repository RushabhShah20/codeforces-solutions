// Problem: Line
// Link to the problem: https://codeforces.com/contest/1722/problem/D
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
    ll ans = 0;
    vector<ll> a;
    for (ll i = 0; i < n; i++)
    {
        const ll x = s[i] == 'L' ? i : n - 1 - i;
        const ll y = max(i, n - 1 - i);
        ans += x;
        if (y > x)
        {
            a.push_back(y - x);
        }
    }
    sort(a.begin(), a.end(), greater<>());
    const ll k = a.size();
    for (ll i = 0; i < n; i++)
    {
        if (i < k)
        {
            ans += a[i];
        }
        cout << ans << " ";
    }
    cout << endl;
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