#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G(100005);
vector<vector<int>> W(100005);

void bellmanFord(int n, int p)
{
    vector<int> dist(n + 1, INT_MAX);
    dist[p] = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int u = 1; u <= n; u++) {
            for (int k = 0; k < G[u].size(); k++) {
                int v = G[u][k];
                int w = W[u][k];

                if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                }
            }
        }
    }


    for (int u = 1; u <= n; u++) {
        for (int k = 0; k < G[u].size(); k++) {
            int v = G[u][k];
            int w = W[u][k];

            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                cout << "Graf zawiera ujemny cykl \n";
                return;
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << "dist[" << i << "] = " << dist[i] << "\n";
    }
}

int main()
{
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        G[u].push_back(v);
        W[u].push_back(w);
    }

    bellmanFord(n, 1);

    return 0;
}
