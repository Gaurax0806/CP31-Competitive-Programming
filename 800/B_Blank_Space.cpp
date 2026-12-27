#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*
    Find the length of the longest consecutive
    segment consisting of only 0s.
*/

// Small Observations
/*
    1. Count consecutive zeros.
    2. Whenever 1 comes, reset cnt to 0.
    3. Maintain max_cnt throughout the traversal.
*/

// Claims on algo
/*
    Linear traversal + counting.
    Time Complexity: O(n)
    Space Complexity: O(1)
*/

void solve()
{
    int n;
    cin >> n;

    int cnt = 0, max_cnt = 0;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if (x == 0)
        {
            cnt++;
        }
        else
        {
            cnt = 0;
        }

        max_cnt = max(max_cnt, cnt);
    }

    cout << max_cnt << '\n';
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