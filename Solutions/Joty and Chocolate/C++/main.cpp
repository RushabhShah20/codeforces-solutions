// Problem: Joty and Chocolate
// Link to the problem: https://codeforces.com/contest/678/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, a, b, p, q;
    cin >> n >> a >> b >> p >> q;
    const ll ans = p * (n / a) + q * (n / b) - min(p, q) * (n / (a / __gcd(a, b) * b));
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