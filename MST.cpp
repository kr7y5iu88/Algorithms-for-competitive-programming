#include <bits/stdc++.h>
using namespace std;
// Minnimum Spanning Tree 

vector<vector<int>> G(100005);
vector<vector<int>> W(100005);
vector<bool> visited(100005, false);

void mst(int start){
    int ans = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({0, start});

    while (!pq.empty()) {
        int czas = pq.top().first;
        int v = pq.top().second;
        pq.pop();

        if (visited[v]) continue;
        visited[v] = true;

        ans += czas;

        for (int i = 0; i < G[v].size(); i++) {
            if (!visited[G[v][i]]){
                pq.push({W[v][i], G[v][i]});
            }
        }
    }
    cout << ans << endl;
}



int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        G[u].push_back(v);
        W[u].push_back(w);
        G[v].push_back(u);
        W[v].push_back(w);

    }

    mst(1);
    return 0;
}
