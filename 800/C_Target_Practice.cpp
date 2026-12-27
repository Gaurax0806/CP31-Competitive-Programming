#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*
    Calculate total points of arrows on a 10x10 target.
*/

// Small Observations
/*
    Score = 1 + minimum distance from boundary.
*/

// Claims on algo
/*
    Traverse every cell and add score if it is X.
*/

void solve()
{
    int ans = 0;

    for (int i = 0; i < 10; i++)
    {
        string s;
        cin >> s;

        for (int j = 0; j < 10; j++)
        {
            if (s[j] == 'X')
            {
                ans += 1 + min({i, j, 9 - i, 9 - j});
            }
        }
    }

    cout << ans << '\n';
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