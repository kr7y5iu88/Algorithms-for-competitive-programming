#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<bool> visited;

void dfs(int v){
    visited[v] = true;

    for(auto u : G[v]){
        if (visited[u] == false) {
            dfs(u);
        }
    }

}

dfs1(int v, int p){
    for(auto u : G[v]){
        if (u != p) {
            dfs1(u, v);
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
    dfs(1);
    dfs1(1, -1);
    return 0;
}