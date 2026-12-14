// Problem: Plane of Tanks: Pro
// Link to the problem: https://codeforces.com/contest/175/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    unordered_map<string, ll> m;
    for (ll i = 0; i < n; i++)
    {
        string s;
        ll k;
        cin >> s >> k;
        m[s] = max(m[s], k);
    }
    const vector<pair<string, ll>> a(m.begin(), m.end());
    const ll p = a.size();
    cout << p << endl;
    for (ll i = 0; i < p; i++)
    {
        cout << a[i].first;
        ll x = 0;
        for (ll j = 0; j < p; j++)
        {
            if (a[i].second >= a[j].second)
            {
                x++;
            }
        }
        if (100 * x >= 99 * p)
        {
            cout << " pro" << endl;
        }
        else if (10 * x >= 9 * p)
        {
            cout << " hardcore" << endl;
        }
        else if (5 * x >= 4 * p)
        {
            cout << " average" << endl;
        }
        else if (2 * x >= p)
        {
            cout << " random" << endl;
        }
        else
        {
            cout << " noob" << endl;
        }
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