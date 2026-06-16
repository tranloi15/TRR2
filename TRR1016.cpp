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
        vector<vector<int>> adj(n + 1);

        for (auto e : edges)
        {
            adj[e.first].push_back(e.second);
        }

        cout << n << "\n";

        for (int i = 1; i <= n; i++)
        {
            sort(adj[i].begin(), adj[i].end());

            cout << adj[i].size();
            for (int v : adj[i])
                cout << " " << v;
            cout << "\n";
        }
    }

    return 0;
}