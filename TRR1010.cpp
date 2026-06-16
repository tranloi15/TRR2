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
        for (int i = 1; i <= n; i++)
        {
            int deg = 0;

            for (int j = 1; j <= n; j++)
            {
                if (i != j && c[i][j] != 10000)
                    deg++;
            }

            cout << deg << " ";
        }
    }
    else
    {
        vector<tuple<int, int, int>> edge;

        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                if (c[i][j] != 10000)
                {
                    edge.push_back({i, j, c[i][j]});
                }
            }
        }

        cout << n << " " << edge.size() << endl;

        for (auto e : edge)
        {
            int u, v, w;
            tie(u, v, w) = e;

            cout << u << " " << v << " " << w << endl;
        }
    }
}