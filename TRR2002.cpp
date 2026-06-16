#include <bits/stdc++.h>
using namespace std;

int n, u, v;
int a[105][105];
bool visited[105];
int parent[105];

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
        memset(parent, -1, sizeof(parent));

        queue<int> q;
        q.push(u);
        visited[u] = true;

        while (!q.empty())
        {
            int x = q.front();
            q.pop();

            for (int i = 1; i <= n; i++)
            {
                if (a[x][i] == 1 && !visited[i])
                {
                    visited[i] = true;
                    parent[i] = x;
                    q.push(i);

                    if (i == v)
                        break;
                }
            }
        }

        if (!visited[v])
        {
            cout << 0;
        }
        else
        {
            vector<int> path;
            int cur = v;
            while (cur != -1)
            {
                path.push_back(cur);
                cur = parent[cur];
            }

            reverse(path.begin(), path.end());

            for (int x : path)
                cout << x << " ";
        }
    }

    return 0;
}