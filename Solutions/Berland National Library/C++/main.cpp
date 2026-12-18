// Problem: Berland National Library
// Link to the problem: https://codeforces.com/contest/567/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    unordered_set<ll> s;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        char c;
        ll x;
        cin >> c >> x;
        if (c == '+')
        {
            s.insert(x);
            ans = max(ans, (ll)s.size());
        }
        else
        {
            if (s.count(x) > 0)
            {
                s.erase(x);
            }
            else
            {
                ans++;
            }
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