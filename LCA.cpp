#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<vector<int>> lca;
vector<int> depth;

void dfs(int v, int p){
    lca[0][v] = p;
    for(int u : G[v]){
        if(u != p){
            depth[u] = depth[v] + 1;
            dfs(u, v);
        }
    }
}

int solve(int p, int q){
    if(depth[p] < depth[q]) swap(p, q);

    int logg = 0;
    while((1 << (logg + 1)) <= depth[p]) logg++;

    for(int i = logg; i >= 0; i--){
        if(depth[p] - (1 << i) >= depth[q]){
            p = lca[i][p];
        }
    }

    if(p == q) return p;

    for(int i = logg; i >= 0; i--){
        if(lca[i][p] != -1 && lca[i][p] != lca[i][q]){
            p = lca[i][p];
            q = lca[i][q];
        }
    }

    return lca[0][p];
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    G.resize(n + 1);
    depth.assign(n+1, 0);

    lca.assign(20, vector<int>(n+1, -1));

    for(int i = 0; i < n-1; i++){
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }

    dfs(1, -1);

    for(int i = 1; i < 20; i++){
        for(int v = 1; v <= n; v++){
            int parent = lca[i-1][v];
            if(parent != -1){
                lca[i][v] = lca[i-1][parent];
            }
        }
    }

    int p, q;
    cin >> p >> q;
    cout << solve(p, q) << endl;

    return 0;
}
