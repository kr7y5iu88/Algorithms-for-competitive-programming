#include <bits/stdc++.h> // SCC - Silnie Spojne Składowe 
using namespace std;
vector<vector<int>> G;
vector<bool> visited;
vector<vector<int>> G1;
vector<int> post_order;



void dfs(int v){
    visited[v] = true;
    for (auto u : G[v]) {
        if (visited[u] == false) {
            dfs(u);
        }
    }
    post_order.push_back(v);
}

void dfsSSS(int v){
    cout << v << " ";
    visited[v] = true;
    for (auto u : G1[v]) {
        if (visited[u] == false) {
            dfsSSS(u);
        }
    }
}
int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    G.resize(n + 1);
    G1.resize(n + 1);
    visited.resize(n + 1, false);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G1[v].push_back(u);
    }

    for(int i = 1;i <= n;i++){
        if(visited[i]==false){
            dfs(i);
        }
    }

    for(int i = 1;i <= n;i++){
        visited[i]=false;
    }

    for(int i = n - 1;i >= 0;i--){
        if(visited[post_order[i]]==false){
            cout << "SSC: ";
            dfsSSS(post_order[i]);
            cout<<endl;
        }
    }


    return 0;
}