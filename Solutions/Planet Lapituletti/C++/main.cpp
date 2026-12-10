// Problem: Planet Lapituletti
// Link to the problem: https://codeforces.com/contest/1493/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y;
    cin >> x >> y;
    string s;
    cin >> s;
    unordered_map<char, char> m = {{'0', '0'}, {'1', '1'}, {'2', '5'}, {'3', 'x'}, {'4', 'x'}, {'5', '2'}, {'6', 'x'}, {'7', 'x'}, {'8', '8'}, {'9', 'x'}};
    ll z = stoll(s.substr(0, 2)) * y + stoll(s.substr(3, 2));
    while (true)
    {
        const ll a = z / y, b = z % y;
        s = string(a < 10 ? "0" : "") + to_string(z / y) + ":" + string(b < 10 ? "0" : "") + to_string(z % y);
        if (m[s[0]] == 'x' || m[s[1]] == 'x' || m[s[3]] == 'x' || m[s[4]] == 'x')
        {
            z = (z + 1) % (x * y);
            continue;
        }
        string t;
        t.append(1, m[s[4]]);
        t.append(1, m[s[3]]);
        t.append(1, ':');
        t.append(1, m[s[1]]);
        t.append(1, m[s[0]]);
        if (stoll(t.substr(0, 2)) < x && stoll(t.substr(3, 2)) < y)
        {
            break;
        }
        z = (z + 1) % (x * y);
    }
    cout << s << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}