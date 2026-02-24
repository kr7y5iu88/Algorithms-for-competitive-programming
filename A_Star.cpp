#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<vector<int>> W;
vector<int> dist;
vector<bool> visited;
vector<int> H;
vector<int> parent;

void A_star(int start, int end){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({H[start], start});
    dist[start] = 0;

    while (!pq.empty()) {
        int v = pq.top().second;
        pq.pop();

        if (visited[v]) continue;
        visited[v] = true;

        if (v == end) return;

        for (int i = 0; i < G[v].size(); i++) {
            int u = G[v][i];
            int w = W[v][i];

            if (!visited[u] && dist[v] + w < dist[u]) {
                dist[u] = dist[v] + w;
                parent[u] = v;
                pq.push({dist[u] + H[u], u});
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
    H.resize(n + 1);
    parent.resize(n + 1, -1);

    for(int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        G[u].push_back(v);
        W[u].push_back(w);
    }

    for(int i = 1; i <= n; i++)
        cin >> H[i];

    int start, end; cin >> start >> end;

    A_star(start, end);

    if(dist[end] == INT_MAX){
        cout << "Brak sciezki " << endl;
        return 0;
    }

    cout << dist[end] << endl;

    vector<int> Sciezka;
    for(int v = end; v != -1; v = parent[v])
        Sciezka.push_back(v);

    reverse(Sciezka.begin(), Sciezka.end());

    for(int v : Sciezka)
        cout << v << " ";
}
