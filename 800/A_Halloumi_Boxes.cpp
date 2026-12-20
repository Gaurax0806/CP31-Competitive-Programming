#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector <int> v(n,0);
        for(int i = 0; i < n; i++){
            cin >> v[i];
        }
        vector <int> v2 = v;
        sort(v2.begin(), v2.end());
        if(v == v2){
            cout << "YES\n";
        }
        else{
            if (k == 1)
            {
                cout << "NO\n";
            }
            else
            {
                cout << "YES\n";
            }
        }
    }
}