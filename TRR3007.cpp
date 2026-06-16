#include <bits/stdc++.h>
using namespace std;

int n, u;
int a[105][105];
bool used[105];
int path[105];
int cnt = 0;

void Try(int k)
{
    for (int v = 1; v <= n; v++)
    {
        if (!used[v] && a[path[k - 1]][v] == 1)
        {
            path[k] = v;
            used[v] = true;

            if (k == n)
            {
                if (a[path[n]][u] == 1)
                {
                    cnt++;
                    for (int i = 1; i <= n; i++)
                        cout << path[i] << " ";
                    cout << u << endl;
                }
            }
            else
            {
                Try(k + 1);
            }
            used[v] = false;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    cin >> n >> u;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    memset(used, false, sizeof(used));

    path[1] = u;
    used[u] = true;

    Try(2);

    if (cnt == 0)
        cout << 0;
    else
        cout << cnt;

    return 0;
}