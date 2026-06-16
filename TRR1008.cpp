#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n;
    cin >> t >> n;

    vector<int> deg(n + 1);
    vector<pair<int, int>> canh;

    for (int i = 1; i <= n; i++)
    {
        int k;
        cin >> k;
        deg[i] = k;

        for (int j = 1; j <= k; j++)
        {
            int v;
            cin >> v;

            if (i < v)
            {
                canh.push_back({i, v});
            }
        }
    }

    if (t == 1)
    {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << " ";
    }
    else
    {
        cout << n << " " << canh.size() << endl;

        for (auto e : canh)
            cout << e.first << " " << e.second << endl;
    }
}