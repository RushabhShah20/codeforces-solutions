// Problem: Koala and Lights
// Link to the problem: https://codeforces.com/contest/1209/problem/B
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
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i];
    }
    ll ans = 0;
    for (ll i = 0; i <= 125; i++)
    {
        ll x = 0;
        for (ll j = 0; j < n; j++)
        {
            if (i >= b[j] && (i - b[j]) % a[j] == 0)
            {
                s[j] = s[j] == '1' ? '0' : '1';
            }
            x += s[j] - '0';
        }
        ans = max(ans, x);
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