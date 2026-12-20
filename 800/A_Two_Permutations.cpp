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
    int n, a, b;
    cin >> n >> a >> b;
    if(a == b && a == n){
        cout << "Yes" << endl;
        return;
    }
    else if(a+b <= n-2){
        cout << "Yes" << endl;
        return;
    }
    cout << "No" << endl;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) solve();
}

// Golden Rules
/*
Solutions are simple.

Proofs are simple.

Implementations are simple.
*/