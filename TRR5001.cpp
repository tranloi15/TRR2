#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

int n, s, t;

struct Edge
{
    int to, weight;
};

int parent[105];
vector<vector<Edge>> edges;

void dijkstra()
{
    priority_queue<
        pair<long long, int>,
        vector<pair<long long, int>>,
        greater<pair<long long, int>>>
        pq;

    vector<long long> dist(n + 1, INF);

    for (int i = 1; i <= n; i++)
        parent[i] = -1;

    dist[s] = 0;
    pq.push({0, s});

    while (!pq.empty())
    {
        long long d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u])
            continue;

        for (auto edge : edges[u])
        {
            int v = edge.to;
            int w = edge.weight;

            if (dist[v] > dist[u] + w)
            {
                dist[v] = dist[u] + w;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    if (dist[t] == INF)
    {
        cout << 0;
        return;
    }

    cout << dist[t] << '\n';

    vector<int> path;
    int cur = t;

    while (cur != -1)
    {
        path.push_back(cur);
        if (cur == s)
            break;
        cur = parent[cur];
    }

    reverse(path.begin(), path.end());

    for (int x : path)
        cout << x << ' ';
}

int main()
{
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);

    cin >> n >> s >> t;
    edges.resize(n + 1);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            int x;
            cin >> x;

            if (x > 0 && x < 10000)
            {
                edges[i].push_back({j, x});
            }
        }
    }

    dijkstra();
    return 0;
}