#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*

*/

// Small Observations
/*

*/

/*

*/

// Claims on algo
/*

*/

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<int> a;
    a.push_back(v[0]);
    for (int i = 1; i < n; i++)
    {
        if (v[i - 1] <= v[i])
        {
            a.push_back(v[i]);
        }
        else
        {
            a.push_back(v[i]);
            a.push_back(v[i]);
        }
    }
    cout << a.size() << endl;
    for (auto it : a)
        cout << it << " ";
    cout << endl;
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