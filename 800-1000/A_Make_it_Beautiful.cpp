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
    vector<int> v(n);
    vector<int> prefix(n);
    prefix[0] = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    if (v[0] == v[v.size() - 1])
    {
        cout << "NO" << endl;
        return;
    }
    // swap(v[0], v[v.size()-1]);
    cout << "YES" << endl;
    cout << v[v.size() - 1] << " ";
    for (int i = 0; i < n - 1; i++)
    {
        cout << v[i] << " ";
    }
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