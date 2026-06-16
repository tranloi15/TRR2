#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n;
    cin >> t >> n;

    int a[105][105];

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    if (t == 1)
    {
        for (int i = 1; i <= n; i++)
        {
            int deg_in = 0, deg_out = 0;

            for (int j = 1; j <= n; j++)
            {
                deg_out += a[i][j];
                deg_in += a[j][i];
            }

            cout << deg_in << " " << deg_out << "\n";
        }
    }

    else
    {
        vector<pair<int, int>> edges;

        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (a[i][j] == 1)
                    edges.push_back({i, j});

        int m = edges.size();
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