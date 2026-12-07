// Problem: Page Numbers
// Link to the problem: https://codeforces.com/contest/34/problem/C
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    vector<int> a;
    const int n = s.size();
    string t;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == ',')
        {
            if (!t.empty())
            {
                a.push_back(stoll(t));
                t.clear();
            }
        }
        else
        {
            t.append(1, s[i]);
        }
    }
    if (!t.empty())
    {
        a.push_back(stoll(t));
    }
    sort(a.begin(), a.end());
    string ans;
    const int m = a.size();
    for (int i = 0; i < m; i++)
    {
        const ll x = a[i];
        while (i < m - 1 && (a[i] + 1 == a[i + 1] || a[i] == a[i + 1]))
        {
            i++;
        }
        if (a[i] != x)
        {
            ans.append(to_string(x) + "-" + to_string(a[i]));
        }
        else
        {
            ans.append(to_string(x));
        }
        ans.append(1, ',');
    }
    ans.pop_back();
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