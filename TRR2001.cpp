#include <bits/stdc++.h>
using namespace std;

int n, u, v;
int a[105][105];
bool visited[105];
vector<int> path;
bool found = false;

void dfs(int x)
{
    visited[x] = true;
    path.push_back(x);

    if (x == v)
    {
        found = true;
        return;
    }

    for (int i = 1; i <= n; i++)
    {
        if (a[x][i] == 1 && !visited[i])
        {
            dfs(i);
            if (found)
                return;
        }
    }

    path.pop_back();
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    int t;
    cin >> t;
    cin >> n >> u >> v;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    if (t == 1)
    {
        int cnt = 0;
        for (int k = 1; k <= n; k++)
        {
            if (a[u][k] == 1 && a[k][v] == 1)
                cnt++;
        }
        cout << cnt;
    }

    else
    {
        memset(visited, false, sizeof(visited));
        dfs(u);

        if (!found)
        {
            cout << 0;
        }
        else
        {
            for (int x : path)
                cout << x << " ";
        }
    }

    return 0;
}