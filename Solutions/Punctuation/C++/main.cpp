// Problem: Punctuation
// Link to the problem: https://codeforces.com/contest/147/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s, t;
    getline(cin, s);
    const ll n = s.size();
    string ans;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == ' ' || s[i] == '.' || s[i] == ',' || s[i] == '!' || s[i] == '?')
        {
            if (!t.empty())
            {
                ans.append(t);
                if (s[i] != ' ')
                {
                    ans.append(1, s[i]);
                }
                ans.append(1, ' ');
                t.clear();
            }
            else
            {
                if (s[i] != ' ')
                {
                    if (!ans.empty() && ans.back() == ' ')
                    {
                        ans.pop_back();
                    }
                    ans.append(1, s[i]);
                    ans.append(1, ' ');
                }
            }
        }
        else
        {
            t += s[i];
        }
    }
    if (!t.empty())
    {
        ans.append(t);
        t.clear();
    }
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