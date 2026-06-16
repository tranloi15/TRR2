#include <bits/stdc++.h>
using namespace std;

int main()
{
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);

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
            int deg_in = 0, deg_out = 0;

            for (int j = 1; j <= n; j++)
            {
                deg_out += a[i][j];
                deg_in += a[j][i];
            }

            cout << deg_in << " " << deg_out << endl;
        }
    }

    else if (t == 2)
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

    return 0;
}