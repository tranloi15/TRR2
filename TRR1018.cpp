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
        vector<vector<int>> a(n + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= n; i++)
        {
            for (int v : adj[i])
            {
                a[i][v] = 1;
            }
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