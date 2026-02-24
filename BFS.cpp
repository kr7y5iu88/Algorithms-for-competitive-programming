#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
vector<bool> visited;

void bfs(int v){
    queue<int> q;
    visited[v] = true;
    q.push(v);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v = 0; v < G[u].size(); v++) {
            if (visited[G[u][v]] == false) {
                visited[G[u][v]] = true;
                q.push(G[u][v]);
            }
        }
    }

}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    G.resize(n + 1);
    visited.resize(n + 1, false);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }

    bfs(1);

    return 0;
}