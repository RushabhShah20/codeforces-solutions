// Problem: Login Verification
// Link to the problem: https://codeforces.com/contest/928/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

string change(const string &s)
{
    const ll n = s.size();
    string ans(n, ' ');
    for (ll i = 0; i < n; i++)
    {
        const char c = tolower(s[i]);
        if (c == '0' || c == 'o')
        {
            ans[i] = '0';
        }
        else if (c == '1' || c == 'l' || c == 'i')
        {
            ans[i] = '1';
        }
        else
        {
            ans[i] = c;
        }
    }
    return ans;
}

void solve()
{
    string t;
    cin >> t;
    t = change(t);
    ll n;
    cin >> n;
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    for (ll i = 0; i < n; i++)
    {
        if (change(s[i]) == t)
        {
            cout << "No" << endl;
            return;
        }
    }
    cout << "Yes" << endl;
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