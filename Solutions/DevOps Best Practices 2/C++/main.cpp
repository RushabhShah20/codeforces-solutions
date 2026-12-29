// Problem: DevOps Best Practices 2
// Link to the problem: https://codeforces.com/contest/2296/problem/D
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<string, set<string>> m;
    for (ll i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        ll k;
        cin >> k;
        for (ll j = 0; j < k; j++)
        {
            string t;
            cin >> t;
            m[t].insert(s);
        }
    }
    ll z = 0;
    vector<string> ans;
    for (const pair<string, set<string>> i : m)
    {
        if (i.second.size() > 1)
        {
            z++;
            ans.push_back(i.first);
        }
    }
    cout << z << endl;
    for (ll i = 0; i < z; i++)
    {
        cout << ans[i] << endl;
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