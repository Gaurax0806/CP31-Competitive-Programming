#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*
    Find the minimum operations required to make
    the array unsorted.
*/

// Small Observations
/*
    1. If already unsorted, answer is 0.
    2. Find the minimum adjacent difference.
    3. Each operation reduces the selected gap by 2.
    4. Operations required = min_diff / 2 + 1.
*/

// Claims on algo
/*
    Linear traversal + Greedy.

    Time Complexity: O(n)
    Space Complexity: O(n)
*/

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int min_diff = LLONG_MAX;

    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] > a[i + 1])
        {
            cout << 0 << '\n';
            return;
        }

        min_diff = min(min_diff, a[i + 1] - a[i]);
    }

    cout << min_diff / 2 + 1 << '\n';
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