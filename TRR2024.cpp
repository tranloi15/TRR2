#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
bool visited[105];

void bfs(int u, int removed)
{
    queue<int> q;
    q.push(u);
    visited[u] = true;

    while (!q.empty())
    {
        int x = q.front();
        q.pop();

        for (int v = 1; v <= n; v++)
        {
            if (v == removed)
                continue;

            if (a[x][v] == 1 && !visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int countCC(int removed)
{
    memset(visited, false, sizeof(visited));

    int cnt = 0;

    for (int i = 1; i <= n; i++)
    {
        if (i == removed)
            continue;

        if (!visited[i])
        {
            bfs(i, removed);
            cnt++;
        }
    }

    return cnt;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    int cc0 = countCC(-1);

    vector<int> res;

    for (int i = 1; i <= n; i++)
    {
        int cc = countCC(i);

        if (cc > cc0)
            res.push_back(i);
    }

    cout << res.size() << "\n";

    if (!res.empty())
    {
        for (int x : res)
            cout << x << " ";
    }

    return 0;
}