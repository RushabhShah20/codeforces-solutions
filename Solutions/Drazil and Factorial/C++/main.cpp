// Problem: Drazil and Factorial
// Link to the problem: https://codeforces.com/contest/515/problem/C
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
    const vector<string> a = {"", "", "2", "3", "322", "5", "53", "7", "7222", "7332"};
    string ans;
    for (ll i = 0; i < n; i++)
    {
        ans.append(a[s[i] - '0']);
    }
    sort(ans.begin(), ans.end(), greater<>());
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