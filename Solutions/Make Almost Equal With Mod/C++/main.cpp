// Problem: Make Almost Equal With Mod
// Link to the problem: https://codeforces.com/contest/1909/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 1; i <= 62; i++)
    {
        const ll k = 1LL << i;
        set<ll> s;
        for (ll j = 0; j < n; j++)
        {
            s.insert(a[j] % k);
        }
        if (s.size() == 2)
        {
            cout << k << endl;
            return;
        }
    }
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