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

        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        int ans = v[0];

        ans = max(ans, 2 * (k - v[n - 1]));

        for (int i = 0; i < n - 1; i++)
        {
            ans = max(ans, abs(v[i] - v[i + 1]));
        }

        cout << ans << endl;
    }
}