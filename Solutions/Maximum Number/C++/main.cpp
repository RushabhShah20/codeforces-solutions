// Problem: Maximum Number
// Link to the problem: https://codeforces.com/contest/774/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    if (n & 1)
    {
        cout << 7;
    }
    for (ll i = 0; i < (n & 1 ? (n - 2) >> 1 : n >> 1); i++)
    {
        cout << 1;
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
    solve();
    return 0;
}