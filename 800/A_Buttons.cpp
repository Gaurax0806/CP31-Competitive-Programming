#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*

*/

// Small Observations
/*
    if (a + (c%2 != 0) > b) first
    else false
*/

/*

*/

// Claims on algo
/*

*/

void solve()
{
    int a, b, c;
    cin >> a >> b >> c;
    if (a + (c % 2 != 0) > b){

        cout << "First" << endl;
        return;
    }
    cout << "Second" << endl;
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