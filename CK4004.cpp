#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> ii;
typedef long long ll;

const int maxn = 105;
int n, s;
vector<ii> adj[maxn];
bool used[maxn];

void nhap()
{
    cin >> n >> s;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            int x;
            cin >> x;

            adj[i].push_back({j, x});
            adj[j].push_back({i, x});
        }
    }
    memset(used, false, sizeof(used));
}

void Prim(int s)
{
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> Q;
    used[s] = true;

    ll total = 0;
    int dem = 1;

    vector<pair<int, int>> mst;

    for (ii x : adj[s])
    {
        if (!used[x.first])
        {
            Q.push({x.second, x.first, s});
        }
    }

    while (!Q.empty())
    {
        auto [w, u, parent] = Q.top();
        Q.pop();

        if (!used[u])
        {
            used[u] = true;
            total += w;
            dem++;

            mst.push_back({parent, u});

            for (ii x : adj[u])
            {
                if (!used[x.first])
                {
                    Q.push({x.second, x.first, u});
                }
            }
        }
    }

    if (dem != n)
    {
        cout << 0 << endl;
        return;
    }

    cout << total << endl;

    for (auto &e : mst)
    {
        if (e.first > e.second)
            swap(e.first, e.second);
    }
    sort(mst.begin(), mst.end());

    for (auto e : mst)
    {
        cout << e.first << " " << e.second << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    nhap();
    Prim(s);
}