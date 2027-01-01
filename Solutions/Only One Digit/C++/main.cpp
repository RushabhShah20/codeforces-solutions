// Problem: Only One Digit
// Link to the problem: https://codeforces.com/contest/2126/problem/A
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

ll smallest(ll n)
{
    vector<ll> ans;
    while (n > 0)
    {
        ans.push_back(n % 10);
        n /= 10;
    }
    return ((ans.size() == 0) ? (0) : (*min_element(ans.begin(), ans.end())));
}

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll x;
        cin >> x;
        cout << smallest(x) << endl;
    }
    return 0;
}