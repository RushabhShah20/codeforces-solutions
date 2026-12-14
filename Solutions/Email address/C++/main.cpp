// Problem: Email address
// Link to the problem: https://codeforces.com/contest/41/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    string ans;
    ll i = 0;
    bool x = false;
    while (i < n)
    {
        if (!x && i > 0 && i < n - 2 && s.substr(i, 2) == "at")
        {
            ans.append(1, '@');
            x = true;
            i += 2;
        }
        else if (i > 0 && i < n - 3 && s.substr(i, 3) == "dot")
        {
            ans.append(1, '.');
            i += 3;
        }
        else
        {
            ans.append(1, s[i]);
            i++;
        }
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