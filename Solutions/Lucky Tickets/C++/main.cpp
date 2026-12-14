// Problem: Lucky Tickets
// Link to the problem: https://codeforces.com/contest/43/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(3);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[x % 3]++;
    }
    const ll ans = (a[0] >> 1) + min(a[1], a[2]);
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