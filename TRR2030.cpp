#include <bits/stdc++.h>
using namespace std;

int n, a[105][105];
bool visited[105];

void bfs(int bd, int x, int y)
{
    queue<int> q;
    q.push(bd);
    visited[bd] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        for (int v = 1; v <= n; v++)
        {
            if ((u == x && v == y) || (u == y && v == x))
                continue;

            if (a[u][v] == 1 && !visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int count1(int x, int y)
{
    memset(visited, false, sizeof(visited));
    int cnt = 0;

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            bfs(i, x, y);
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

    int c0 = count1(-1, -1);

    vector<pair<int, int>> res;

    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (a[i][j] == 1)
            {
                int c1 = count1(i, j);
                if (c1 > c0)
                {
                    res.push_back({i, j});
                }
            }
        }
    }

    sort(res.begin(), res.end());

    cout << res.size() << "\n";

    for (auto &p : res)
    {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}