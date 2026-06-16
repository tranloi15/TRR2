#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n, m;
    cin >> t >> n >> m;

    vector<pair<int, int>> edges(m);

    for (int i = 0; i < m; i++)
    {
        cin >> edges[i].first >> edges[i].second;
    }

    if (t == 1)
    {
        vector<int> deg_in(n + 1, 0), deg_out(n + 1, 0);

        for (auto e : edges)
        {
            int u = e.first;
            int v = e.second;

            deg_out[u]++;
            deg_in[v]++;
        }

        for (int i = 1; i <= n; i++)
        {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    }

    else
    {
        vector<vector<int>> a(n + 1, vector<int>(n + 1, 0));

        for (auto e : edges)
        {
            int u = e.first;
            int v = e.second;
            a[u][v] = 1;
        }

        cout << n << "\n";

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}