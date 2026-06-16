#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n;
    cin >> t >> n;

    int c[105][105];

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> c[i][j];

    if (t == 1)
    {
        vector<int> deg_in(n + 1, 0), deg_out(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (i != j && c[i][j] != 10000)
                {
                    deg_out[i]++;
                    deg_in[j]++;
                }
            }
        }

        for (int i = 1; i <= n; i++)
        {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    }

    else
    {
        vector<tuple<int, int, int>> edges;

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (i != j && c[i][j] != 10000)
                {
                    edges.push_back({i, j, c[i][j]});
                }
            }
        }

        cout << n << " " << edges.size() << "\n";

        for (auto e : edges)
        {
            int u, v, w;
            tie(u, v, w) = e;
            cout << u << " " << v << " " << w << "\n";
        }
    }

    return 0;
}