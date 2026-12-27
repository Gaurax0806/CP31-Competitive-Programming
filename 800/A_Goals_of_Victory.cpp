#include<bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*

*/

// Small Observations
/*
    a1+a2+a3 - (b1+c1+d1) = 3
    b1+b2+b3 - (a1+c2+d2) = -4
    c1+c2+c3 - (a2+b2+d3) = 5
    d1+d2+d3 - (a3+b3+c3) = x
    add 1 + 2 + 3 + 4


*/

/*

*/

// Claims on algo
/*

*/

void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    int sum = 0;
    for(int i = 0; i < n-1; i++){
        cin >> v[i];
        sum += v[i];
    }
    sum *= -1;
    cout << sum << endl;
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