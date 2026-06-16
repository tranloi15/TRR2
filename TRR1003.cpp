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
            int deg = 0;
            for (int j = 1; j <= n; j++)
                deg += a[i][j];
            cout << deg << " ";
        }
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