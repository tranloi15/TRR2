#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t, n;
    cin >> t >> n;

    int deg[105] = {0};
    int a[105][105] = {0};

    for (int i = 1; i <= n; i++)
    {
        int k;
        cin >> k;
        deg[i] = k;

        for (int j = 1; j <= k; j++)
        {
            int v;
            cin >> v;

            a[i][v] = 1;
            a[v][i] = 1;
        }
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
            for (int j = 1; j <= n; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }
}