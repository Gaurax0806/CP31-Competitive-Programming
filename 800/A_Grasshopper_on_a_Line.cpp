#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*
    Reach point x using minimum jumps.
    Each jump must not be divisible by k.
*/

// Small Observations
/*
    1. If x % k != 0, directly jump x.
    2. Otherwise, jump x-1 and then 1.
*/

// Claims on algo
/*
    Math + Greedy

    Time Complexity: O(1)
    Space Complexity: O(1)
*/

void solve()
{
    int x, k;
    cin >> x >> k;

    if (x % k != 0)
    {
        cout << 1 << '\n';
        cout << x << '\n';
    }
    else
    {
        cout << 2 << '\n';
        cout << x - 1 << " " << 1 << '\n';
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
        solve();
}

// Golden Rules
/*
Solutions are simple.

Proofs are simple.

Implementations are simple.
*/