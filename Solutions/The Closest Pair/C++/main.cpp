// Problem: The Closest Pair
// Link to the problem: https://codeforces.com/contest/311/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    const ll m = (n * (n - 1)) >> 1;
    if (k >= m)
    {
        cout << "no solution" << endl;
        return;
    }
    for (ll i = 0; i < n; i++)
    {
        cout << 0 << " " << i << endl;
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