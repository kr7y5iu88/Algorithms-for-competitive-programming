#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<vector<int>> W;
vector<int> dist;
vector<bool> visited;

void Dijkstra(int start){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({0, start});
    dist[start] = 0;

    while (!pq.empty()) {
        int dist = pq.top().first;
        int v = pq.top().second;
        pq.pop();

        if (visited[v]) continue;
        visited[v] = true;

        for (int i = 0; i < G[v].size(); i++) {
            int u = G[v][i];
            int w = W[v][i];

            if (!visited[u] && dist[v] + w < dist[u]) {
                dist[u] = dist[v] + w;
                pq.push({dist[u], u});
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    G.resize(n + 1);
    W.resize(n + 1);
    visited.resize(n + 1, false);
    dist.resize(n + 1, INT_MAX);

    for(int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        G[u].push_back(v);
        W[u].push_back(w);
    }
    int start;
    cin >> start;
    Dijkstra(start);
    for(auto d : dist) {
        cout << d << " ";
    }
    return 0;
}