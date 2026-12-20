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
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    // 0 for even and 1 for odd
    int parity = v[0]%2;
    int result = 0;
    int count = 0;
    for(int i = 0; i < n; i++){
        if(v[i]%2 == parity){
            count ++;
        }
        else{
            result+= count-1;
            count = 1;
            parity = v[i] % 2;
        }
    }
    result += count-1;
    cout << result << endl;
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