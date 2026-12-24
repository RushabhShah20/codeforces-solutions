// Problem: Blown Garland
// Link to the problem: https://codeforces.com/contest/758/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    vector<char> x(4);
    for (ll i = 0; i < n; i++)
    {
        if (s[i] != '!')
        {
            x[i % 4] = s[i];
        }
    }
    ll a = 0, b = 0, c = 0, d = 0;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '!')
        {
            const char y = x[i % 4];
            if (y == 'R')
            {
                a++;
            }
            else if (y == 'B')
            {
                b++;
            }
            else if (y == 'Y')
            {
                c++;
            }
            else if (y == 'G')
            {
                d++;
            }
        }
    }
    cout << a << " " << b << " " << c << " " << d << endl;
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