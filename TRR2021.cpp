#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
vector<int> adj[105];

int num[105], low[105], timer;
bool visited[105];
bool ok[105];

void dfs(int u, int parent)
{
    visited[u] = true;
    num[u] = low[u] = ++timer;

    int child = 0;

    for (int v : adj[u])
    {
        if (v == parent)
            continue;

        if (!visited[v])
        {
            child++;
            dfs(v, u);

            low[u] = min(low[u], low[v]);

            if (parent != -1 && low[v] >= num[u])
                ok[u] = true;
        }
        else
        {
            low[u] = min(low[u], num[v]);
        }
    }

    if (parent == -1 && child >= 2)
        ok[u] = true;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }

    memset(visited, false, sizeof(visited));
    memset(ok, false, sizeof(ok));
    timer = 0;

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
            dfs(i, -1);
    }

    vector<int> res;
    for (int i = 1; i <= n; i++)
    {
        if (ok[i])
            res.push_back(i);
    }

    cout << res.size() << "\n";

    if (!res.empty())
    {
        sort(res.begin(), res.end());
        for (int x : res)
            cout << x << " ";
    }

    return 0;
}