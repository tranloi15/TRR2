#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
bool visited[105];

void bfs(int bd, vector<int> &cnt)
{
    queue<int> q;
    q.push(bd);
    visited[bd] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        cnt.push_back(u);

        for (int v = 1; v <= n; v++)
        {
            if (a[u][v] == 1 && !visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }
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

    vector<vector<int>> res;

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            vector<int> cnt;
            bfs(i, cnt);

            sort(cnt.begin(), cnt.end());
            res.push_back(cnt);
        }
    }

    cout << res.size() << "\n";

    for (auto &cnt : res)
    {
        for (int x : cnt)
            cout << x << " ";
        cout << "\n";
    }

    return 0;
}