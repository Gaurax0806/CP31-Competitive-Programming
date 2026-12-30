
#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin >> n;

    vector<int> v(n);
    map<int, int> m;

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        m[v[i]]++;
    }

    if (m.size() == 1)
    {
        cout << -1 << '\n';
        return;
    }

    vector<int> b, c;

    int mx = m.rbegin()->first;

    for (auto it : m)
    {
        if (it.first == mx)
        {
            for (int i = 0; i < it.second; i++)
            {
                c.push_back(it.first);
            }
        }
        else
        {
            for (int i = 0; i < it.second; i++)
            {
                b.push_back(it.first);
            }
        }
    }

    cout << b.size() << " " << c.size() << '\n';

    for (auto x : b)
        cout << x << " ";
    cout << '\n';

    for (auto x : c)
        cout << x << " ";
    cout << '\n';
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();
}
