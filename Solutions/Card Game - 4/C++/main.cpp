// Problem: Card Game
// Link to the problem: https://codeforces.com/contest/2104/problem/C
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
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == 'A')
        {
            bool x = true;
            for (ll j = 0; j < n; j++)
            {
                if (s[j] == 'B' && ((j == 0 && i == n - 1) || (j == n - 1 && i != 0) || (j > i && !(i == 0 && j == n - 1))))
                {
                    x = false;
                    break;
                }
            }
            if (x)
            {
                cout << "Alice" << endl;
                return;
            }
        }
    }
    cout << "Bob" << endl;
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