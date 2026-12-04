// Problem: Nauuo and Chess
// Link to the problem: https://codeforces.com/contest/1173/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    const ll m = (n >> 1) + 1;
    cout << m << endl;
    for (ll i = 1; i <= n; i++)
    {
        const ll x = i <= m ? 1 : i - m + 1, y = i <= m ? i : m;
        cout << x << " " << y << endl;
    }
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