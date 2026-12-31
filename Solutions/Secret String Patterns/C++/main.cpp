// Problem: Secret String Patterns
// Link to the problem: https://codeforces.com/contest/2280/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

ll ask(const ll l, const ll r)
{
    cout << "? " << l << " " << r << endl;
    cout.flush();
    ll ans;
    cin >> ans;
    if (ans == -1)
    {
        exit(0);
    }
    return ans;
}

void solve()
{
    ll n;
    cin >> n;
    const ll x = ask(1, n);
    if (x == 0 || x == n)
    {
        cout << "! NO" << endl;
        cout.flush();
        return;
    }
    const ll y = ask(1, x);
    if (x == y)
    {
        cout << "! NO" << endl;
    }
    else
    {
        cout << "! YES" << endl;
    }
    cout.flush();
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