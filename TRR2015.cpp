#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
bool visited[105];

void dfs(int u, int a[105][105])
{
    visited[u] = true;
    for (int v = 1; v <= n; v++)
    {
        if (a[u][v] == 1 && !visited[v])
        {
            dfs(v, a);
        }
    }
}

bool allVisited()
{
    for (int i = 1; i <= n; i++)
        if (!visited[i])
            return false;
    return true;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    memset(visited, false, sizeof(visited));
    dfs(1, a);

    if (allVisited())
    {
        int b[105][105];
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                b[i][j] = a[j][i];

        memset(visited, false, sizeof(visited));
        dfs(1, b);

        if (allVisited())
        {
            cout << 1;
            return 0;
        }
    }

    int c[105][105];

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            c[i][j] = (a[i][j] || a[j][i]);

    memset(visited, false, sizeof(visited));
    dfs(1, c);

    if (allVisited())
        cout << 2;
    else
        cout << 0;

    return 0;
}