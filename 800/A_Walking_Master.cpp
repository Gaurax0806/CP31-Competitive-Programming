#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*
    Find minimum moves from (a,b) to (c,d).
    Allowed moves:
    (x+1, y+1) -> Top right
    (x-1, y)   -> Left
*/

// Small Observations
/*
    1. Horizontal boundary: y = b
    2. Diagonal boundary: y = x - a + b

    Destination must satisfy:
    d >= b
    d <= c - a + b

    Otherwise, answer is -1.
*/

// Claims on algo
/*
    dx = c - a
    dy = d - b

    Diagonal moves = dy
    Left moves = dy - dx

    Total moves = 2 * dy - dx

    Time Complexity: O(1)
    Space Complexity: O(1)
*/

void solve()
{
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int dx = c - a;
    int dy = d - b;

    if (dy < 0 || dx > dy)
    {
        cout << -1 << '\n';
        return;
    }

    cout << 2 * dy - dx << '\n';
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