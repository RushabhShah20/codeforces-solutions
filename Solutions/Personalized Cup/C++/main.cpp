// Problem: Personalized Cup
// Link to the problem: https://codeforces.com/contest/1032/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size(), x = (n + 19) / 20, y = (n + x - 1) / x, z = x * y - n;
    cout << x << " " << y << endl;
    ll k = 0;
    for (ll i = 0; i < x; i++)
    {
        for (ll j = 0; j < y; j++)
        {
            if (k < n && j < y - (i < z ? 1 : 0))
            {
                cout << s[k];
                k++;
            }
            else
            {
                cout << "*";
            }
        }
        cout << endl;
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