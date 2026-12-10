// Problem: Masha and Bears
// Link to the problem: https://codeforces.com/contest/907/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x1, x2, x3, z;
    cin >> x1 >> x2 >> x3 >> z;
    const ll y1 = x1 << 1, y2 = x2 << 1, y3 = min(x3 << 1, z << 1);
    if (y3 < max(x3, z) || y2 < z || y2 <= y3 || y1 <= y2 || y2 <= (z << 1))
    {
        cout << -1 << endl;
    }
    else
    {
        cout << y1 << endl;
        cout << y2 << endl;
        cout << y3 << endl;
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