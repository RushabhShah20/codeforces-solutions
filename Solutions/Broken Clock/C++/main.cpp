// Problem: Broken Clock
// Link to the problem: https://codeforces.com/contest/722/problem/A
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
    if (n == 12)
    {
        if (s[0] >= '2' || (s[0] == '1' && s[1] >= '3'))
        {
            s[0] = s[1] == '0' ? '1' : '0';
        }
        if (s[0] == '0' && s[1] == '0')
        {
            s[1] = '1';
        }
    }
    else
    {
        if (s[0] >= '3' || (s[0] == '2' && s[1] >= '4'))
        {
            s[0] = '0';
        }
    }
    if (s[3] >= '6')
    {
        s[3] = '0';
    }
    cout << s << endl;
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