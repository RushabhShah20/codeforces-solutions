// Problem: Tokitsukaze and Mahjong
// Link to the problem: https://codeforces.com/contest/1191/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<string> s(3);
    for (ll i = 0; i < 3; i++)
    {
        cin >> s[i];
    }
    sort(s.begin(), s.end());
    if (s[0] == s[1] && s[1] == s[2])
    {
        cout << 0 << endl;
        return;
    }
    if (s[0][1] == s[1][1] && s[1][1] == s[2][1] && s[0][0] + 1 == s[1][0] && s[1][0] + 1 == s[2][0])
    {
        cout << 0 << endl;
        return;
    }
    for (ll i = 0; i < 3; i++)
    {
        for (ll j = i + 1; j < 3; j++)
        {
            if (s[i][1] == s[j][1])
            {
                if (abs(s[i][0] - s[j][0]) <= 2)
                {
                    cout << 1 << endl;
                    return;
                }
            }
        }
    }
    cout << 2 << endl;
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