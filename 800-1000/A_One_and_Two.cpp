#include <bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*

*/

// Small Observations
/*
    just count number of 2's before and after the index
    if same return the index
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
    vector<int> pre(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i == 0)
            pre[0] = (v[0] + 1) % 2;
        if (i != 0)
            pre[i] = pre[i - 1] + (v[i] + 1) % 2;
    }
    vector<int> suf(n);
    suf[n-1] = 0;
    for (int i = n - 2; i >= 0; i--)
    {
        suf[i] = suf[i + 1] + (v[i+1] + 1) % 2;
    }
    for(int i = 0; i < n; i++){
        if(pre[i] == suf[i]){
            cout << i+1 << endl;
            return;
        }
        // cout << pre[i] << " ";
    }
    cout << -1 << endl;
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