// Problem: Beautiful String
// Link to the problem: https://codeforces.com/contest/2162/problem/B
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
    ll a = 0;
    vector<ll> ans;
    for (ll i = 0; i < s.size(); i++)
    {
        if (s[i] == '0')
        {
            a++;
            ans.push_back(i + 1);
        }
    }
    cout << a << endl;
    for (ll i = 0; i < a; i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;
}

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}