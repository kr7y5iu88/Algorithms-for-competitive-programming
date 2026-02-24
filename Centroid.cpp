// Centroid - Znajduje wierzcholki centroidalne w drzewie
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G(100005);
vector<int> subtree_size(100005);

void dfs(int v, int p){
    subtree_size[v] = 1;
    for(int u : G[v]){
        if(u != p){
            dfs(u, v);
            subtree_size[v] += subtree_size[u];
       }
    }
}

int centroid(int v, int p){
    for(int u : G[v]){
        if(u == p) continue;
        if(subtree_size[u] > subtree_size[v] / 2){
            return centroid(u, v);
        }
    }
    return v;
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    dfs(1, -1);
    cout << "Centroid: " << centroid(1, -1) << endl;
    return 0;
}