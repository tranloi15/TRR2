#include <bits/stdc++.h>
using namespace std;

int n, u;
int a[105][105];
bool visited[105];

void dfs(int u)
{
    visited[u] = true;
    for (int v = 1; v <= n; v++)
    {
        if (a[u][v] && !visited[v])
            dfs(v);
    }
}

bool isConnected()
{
    memset(visited, false, sizeof(visited));

    int start = -1;

    for (int i = 1; i <= n; i++)
    {
        int deg = 0;
        for (int j = 1; j <= n; j++)
            deg += a[i][j];

        if (deg > 0)
        {
            start = i;
            break;
        }
    }

    if (start == -1)
        return true;

    dfs(start);

    for (int i = 1; i <= n; i++)
    {
        int deg = 0;
        for (int j = 1; j <= n; j++)
            deg += a[i][j];

        if (deg > 0 && !visited[i])
            return false;
    }

    return true;
}

void checkEuler()
{
    if (!isConnected())
    {
        cout << 0;
        return;
    }

    int deg[105] = {};

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            deg[i] += a[i][j];

    int odd = 0;
    for (int i = 1; i <= n; i++)
        if (deg[i] % 2 != 0)
            odd++;

    if (odd == 0)
        cout << 1;
    else if (odd == 2)
        cout << 2;
    else
        cout << 0;
}

void eulerCycle(int start)
{
    stack<int> st;
    vector<int> res;

    st.push(start);

    while (!st.empty())
    {
        int v = st.top();
        bool hasEdge = false;

        for (int i = 1; i <= n; i++)
        {
            if (a[v][i] == 1)
            {
                a[v][i] = a[i][v] = 0;
                st.push(i);
                hasEdge = true;
                break;
            }
        }

        if (!hasEdge)
        {
            res.push_back(v);
            st.pop();
        }
    }

    for (int i = res.size() - 1; i >= 0; i--)
        cout << res[i] << " ";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);

    int t;
    cin >> t;

    if (t == 1)
        cin >> n;
    else
        cin >> n >> u;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    if (t == 1)
        checkEuler();
    else
        eulerCycle(u);

    return 0;
}