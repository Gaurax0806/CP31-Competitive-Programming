#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n, m;
    cin >> n >> m;

    string x, s;
    cin >> x >> s;

    int apps = 0;

    while (x.size() < m)
    {
        x.append(x);
        apps++;
    }

    if (x.find(s) != string::npos)
    {
        cout << apps << endl;
        return;
    }

    // One extra doubling for boundary cases
    x.append(x);
    apps++;

    if (x.find(s) != string::npos)
    {
        cout << apps << endl;
    }
    else
    {
        cout << -1 << endl;
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}