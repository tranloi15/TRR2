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
            deg_out[e.first]++;
            deg_in[e.second]++;
        }

        for (int i = 1; i <= n; i++)
        {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    }

    else
    {
        cout << n << " " << m << "\n";

        vector<vector<int>> B(n + 1, vector<int>(m, 0));

        for (int k = 0; k < m; k++)
        {
            int u = edges[k].first;
            int v = edges[k].second;

            B[u][k] = 1;
            B[v][k] = -1;
        }

        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << B[i][j] << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}