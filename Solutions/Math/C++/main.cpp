// Problem: Math
// Link to the problem: https://codeforces.com/contest/1062/problem/B
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve(const vector<ll> &primes)
{
    ll n;
    cin >> n;
    unordered_map<ll, ll> m;
    for (const ll prime : primes)
    {
        while (n % prime == 0)
        {
            m[prime]++;
            n /= prime;
        }
    }
    ll x = 1, y = 0, z = 0;
    for (const pair<ll, ll> i : m)
    {
        x *= i.first;
        z = max(z, i.second);
    }
    while ((1LL << y) < z)
    {
        y++;
    }
    for (const pair<ll, ll> i : m)
    {
        if (i.second != (1LL << y))
        {
            y++;
            break;
        }
    }
    cout << x << " " << y << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    vector<bool> isPrime(1000001, true);
    isPrime[0] = isPrime[1] = false;
    for (ll i = 2; i * i <= 1000000; i++)
    {
        if (isPrime[i])
        {
            for (ll j = i * i; j <= 1000000; j += i)
            {
                isPrime[j] = false;
            }
        }
    }
    vector<ll> primes;
    primes.push_back(2);
    for (ll i = 3; i <= 1000000; i += 2)
    {
        if (isPrime[i])
        {
            primes.push_back(i);
        }
    }
    solve(primes);
    return 0;
}