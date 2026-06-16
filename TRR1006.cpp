#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n, m;
    cin >> t >> n >> m;

    int deg[105] = {0};
    int a[105][105] = {0};

    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;

        deg[u]++;
        deg[v]++;

        a[u][v] = 1;
        a[v][u] = 1;
    }

    if (t == 1)
    {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << " ";
    }
    else
    {
        vector<pair<int, int>> canh;

        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                if (a[i][j] == 1)
                    canh.push_back({i, j});
            }
        }

        int m = canh.size();

        cout << n << " " << m << endl;

        int b[105][105] = {0};

        for (int k = 0; k < m; k++)
        {
            int u = canh[k].first;
            int v = canh[k].second;

            b[u][k + 1] = 1;
            b[v][k + 1] = 1;
        }

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
                cout << b[i][j] << " ";
            cout << endl;
        }
    }
}