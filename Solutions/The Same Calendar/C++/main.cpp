// Problem: The Same Calendar
// Link to the problem: https://codeforces.com/contest/678/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

bool leap(const ll n)
{
    return n % 400 == 0 || (n % 4 == 0 && n % 100 != 0);
}

void solve()
{
    ll n;
    cin >> n;
    ll ans = n, x = 0;
    const bool z = leap(ans);
    do
    {
        x++;
        if (leap(ans))
        {
            x++;
        }
        ans++;
        x %= 7;
    } while (x != 0 || leap(ans) != z);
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