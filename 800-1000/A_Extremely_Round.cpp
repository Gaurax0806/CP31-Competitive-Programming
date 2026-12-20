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
    int temp = n;
    int count_number = 0;
    while(n>0){
        n = n/10;
        count_number++;
    }
    int result = 0;
    result += (count_number-1)*9;
    result += temp/pow(10,count_number-1);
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