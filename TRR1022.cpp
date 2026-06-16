#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t;
    cin >> t;

    int n, m;
    cin >> n >> m;

    vector<int> deg_in(n + 1, 0), deg_out(n + 1, 0);

    vector<vector<int>> c(n + 1, vector<int>(n + 1, 10000));

    for (int i = 1; i <= n; i++)
    {
        c[i][i] = 0;
    }

    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        deg_out[u]++;
        deg_in[v]++;
        c[u][v] = w;
    }

    if (t == 1)
    {
        for (int i = 1; i <= n; i++)
        {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    }
    else if (t == 2)
    {
        cout << n << "\n";
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                cout << c[i][j];
                if (j < n)
                    cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}