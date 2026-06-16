#include <bits/stdc++.h>
using namespace std;

int n;
int a[105][105];
bool visited[105];

void dfs(int u, vector<int> &cnt)
{
    visited[u] = true;
    cnt.push_back(u);

    for (int v = 1; v <= n; v++)
    {
        if (a[u][v] == 1 && !visited[v])
        {
            dfs(v, cnt);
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
            dfs(i, cnt);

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