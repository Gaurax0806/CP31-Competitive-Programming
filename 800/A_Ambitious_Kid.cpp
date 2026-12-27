#include<bits/stdc++.h>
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

void solve(){
    int n;
    cin >> n;
    int mini = INT_MAX;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
        if(mini > abs(v[i])){
            mini = abs(v[i]);
        }
    }
    cout << mini << endl;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    while(t--) solve();
}

// Golden Rules
/*
Solutions are simple.

Proofs are simple.

Implementations are simple.
*/