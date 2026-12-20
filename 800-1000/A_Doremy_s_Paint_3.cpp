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
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    unordered_map<int, int> s;
    for (auto it : v)
    {
        s[it]++;
    }
    int n2 = s.size();
    if (n2 > 2)
    {
        cout << "No" << endl;
        return;
    }
    if (n2 == 1)
    {
        cout << "Yes" << endl;
        return;
    }
    auto it = s.begin();
    it++;
    auto it2 = s.begin();
    if (it->second == it2->second || abs(it->second - it2->second) == 1)
    {
        cout << "Yes" << endl;
        return;
    }
    cout << "No" << endl;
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