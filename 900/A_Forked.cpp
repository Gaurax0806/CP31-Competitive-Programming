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
    int a, b;
    int ka, kb;

    int qa, qb;
    cin >> a >> b;
    cin >> ka >> kb >> qa >> qb;
    map<pair<int,int>, int> king;
    map<pair<int,int>, int> queen;
    vector<pair<int,int>> dir = {{-a,-b},{-a,b},{a,-b},{a,b},{-b,-a},{-b,a},{b,-a},{b,a}};
    for(auto it : dir){
        king[{ka+it.first, kb+it.second}]++;
        queen[{qa+it.first, qb+it.second}]++;
    }
    int count = 0;
    for(auto it : king){
        if(queen.find(it.first) != queen.end()){
            count ++;
        }
    }
    cout << count << endl;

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