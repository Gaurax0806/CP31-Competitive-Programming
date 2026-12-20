#include<bits/stdc++.h>
using namespace std;
#define int long long

// Problem Statement
/*

*/

// Small Observations
/*
 if 3 cells are empty then answer will always be 2 else count the dots.
*/

/*

*/

// Claims on algo
/*

*/

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count = 0;
    int total_cnt = 0;
    int flag = 0;
    for(int i = 0; i < n; i++){
        if(count == 3){
            flag = 1;
            break;
        } 
        if(s[i] == '.'){
            count++;
            total_cnt++;
        }
        else {
            count = 0;
        }
    }
    if(flag == 1 || count == 3){
        cout << 2 << endl;
    }
    else{
        cout << total_cnt << endl;
    }
    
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