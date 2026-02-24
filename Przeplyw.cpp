#include <bits/stdc++.h>
using namespace std;
//maksymalny przeplyw - algorytm Forda-Fulkersona
int n, m;
vector<vector<int>> G;
vector<vector<long long>> C;
vector<bool> visited;

long long dfs(int s, int t, long long f) {

    if (s == t) return f;
    visited[s] = true;

    for (int i = 0; i < G[s].size(); i++) {
        int u = G[s][i];
        if (!visited[u] && C[s][i] > 0) {
            long long d = dfs(u, t, min(f, C[s][i]));
            if (d > 0) {
                C[s][i] -= d;
                for(int j = 0; j < G[u].size(); j++) {
                    if (G[u][j] == s) {
                        C[u][j] += d;
                        break;
                    }
                }
                return d;
            }
        }
    }
    return 0;
}

long long max_przeplyw(int s, int t, int n) {
    long long przeplyw = 0;
    while (true) {
        visited.assign(n + 1, false);
        long long f = dfs(s, t, 1e9);
        if (f == 0) break;
        przeplyw += f;
    }
    return przeplyw;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m; 
    G.resize(n + 1);
    C.resize(n + 1);
    visited.resize(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        long long przeplyw;
        cin >> u >> v >> przeplyw;

        G[u].push_back(v);
        C[u].push_back(przeplyw);

        G[v].push_back(u);
        C[v].push_back(0);
    }

    int s, t;
    cin >> s >> t;

    cout << "Maksymalny przepływ: " << max_przeplyw(s, t, n) << endl;

    return 0;
}