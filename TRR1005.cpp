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
        cout << n << endl;

        for (int i = 1; i <= n; i++)
        {
            vector<int> ke;

            for (int j = 1; j <= n; j++)
            {
                if (a[i][j] == 1)
                    ke.push_back(j);
            }

            cout << ke.size();

            for (int x : ke)
                cout << " " << x;

            cout << endl;
        }
    }
}