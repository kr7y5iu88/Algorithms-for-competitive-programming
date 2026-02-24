#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<int> deg;


vector<int> topo_sort(int n) {
    queue<int> q;
    for(int i = 1;i <= n; i++){
        for(int j = 0;j < G[i].size();j++){
            deg[G[i][j]]++;
        }
    }
    for(int i = 1;i <= n;i++){
        if(deg[i]==0){
            q.push(i);
        }
    }
    vector<int> topo_order;
    while(!q.empty()){
        int v = q.front();
        q.pop();
        topo_order.push_back(v);
        for(auto u : G[v]){
            deg[u]--;
            if(deg[u]==0){
                q.push(u);
            }
        }
    }
    return topo_order;
}


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    G.resize(n + 1);
    deg.resize(n + 1, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
    }
    vector<int> topo_order = topo_sort(n);
    return 0;
}