#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<int> pre_order;
vector<int> post_order;

void dfs(int v, int p) {
    pre_order.push_back(v);
    for (int u : G[v]) {
        if (u != p) {
            dfs(u, v);
        }
    }
    post_order.push_back(v);
}


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    G.resize(n + 1);
    visited.resize(n + 1, 0);
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    dfs(1, -1);
    cout << "Pre-order: ";
    for (int v : pre_order) {
        cout << v << " ";
    }
    cout << endl;
    cout << "Post-order: ";
    for (int v : post_order) {
        cout << v << " ";
    }
    return 0;
}