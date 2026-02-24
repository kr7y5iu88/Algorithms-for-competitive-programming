#include <bits/stdc++.h>
using namespace std;
// Graf Skondensowany - Znajduje silnie spójne składowe i tworzy graf skondensowany
vector<vector<int>> G;
vector<vector<int>> G1;
vector<vector<int>> newG;
vector<bool> visited;
vector<int> post_order;
vector<int> indeks;
int scc_count = 0;
int n, m;

void dfs(int v){
    visited[v] = true;
    for (int i = 0; i < G[v].size(); i++) {
        if (visited[G[v][i]] == false) {
            dfs(G[v][i]);
        }
    }
    post_order.push_back(v);
}

void dfsSSS(int v){
    indeks[v] = scc_count;
    visited[v] = true;
    for (int i = 0; i < G1[v].size(); i++) {
        if (visited[G1[v][i]] == false) {
            dfsSSS(G1[v][i]);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    G.resize(n + 1);
    G1.resize(n + 1);
    visited.resize(n + 1, false);
    indeks.resize(n + 1, 0);
    newG.resize(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G1[v].push_back(u);
    }

    for(int i = 1;i <= n; i++){
        if(visited[i]==false){
            dfs(i);
        }
    }

    for(int i = 1;i <= n; i++){
        visited[i]=false;
    }

    for(int i = n - 1;i >= 0; i--){
        int v = post_order[i];
        if(!visited[v]){
            dfsSSS(v);
            scc_count++;
        }
    }

    for(int i = 1;i <= n; i++){
       for(auto u : G[i]){
           if(indeks[i]!=indeks[u]){
               newG[indeks[i]].push_back(indeks[u]);
           }
       }
    }

    return 0;
}