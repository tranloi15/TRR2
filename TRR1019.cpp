#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n;
    cin >> t >> n;

    vector<vector<int>> adj(n + 1);

    for (int i = 1; i <= n; i++)
    {
        int k;
        cin >> k;
        adj[i].resize(k);

        for (int j = 0; j < k; j++)
        {
            cin >> adj[i][j];
        }
    }

    if (t == 1)
    {
        vector<int> deg_in(n + 1, 0), deg_out(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            for (int v : adj[i])
            {
                deg_out[i]++;
                deg_in[v]++;
            }
        }

        for (int i = 1; i <= n; i++)
        {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    }

    else
    {
        vector<pair<int, int>> edges;

        for (int i = 1; i <= n; i++)
        {
            for (int v : adj[i])
            {
                edges.push_back({i, v});
            }
        }

        cout << n << " " << edges.size() << "\n";

        for (auto e : edges)
        {
            cout << e.first << " " << e.second << "\n";
        }
    }

    return 0;
}