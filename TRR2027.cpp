#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
vector<int> adj[105];

int num[105], low[105], timer;
bool visited[105];

vector<pair<int, int>> canhcau;

void dfs(int u, int parent)
{
    visited[u] = true;
    num[u] = low[u] = ++timer;

    for (int v : adj[u])
    {
        if (v == parent)
            continue;

        if (!visited[v])
        {
            dfs(v, u);

            low[u] = min(low[u], low[v]);

            if (low[v] > num[u])
            {
                canhcau.push_back({min(u, v), max(u, v)});
            }
        }
        else
        {
            low[u] = min(low[u], num[v]);
        }
    }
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
    timer = 0;

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
            dfs(i, -1);
    }

    sort(canhcau.begin(), canhcau.end());

    cout << canhcau.size() << "\n";

    for (auto &p : canhcau)
    {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}