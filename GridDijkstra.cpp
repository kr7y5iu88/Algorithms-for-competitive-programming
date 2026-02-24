#include <bits/stdc++.h>
using namespace std;

void gridDijkstra(const vector<vector<int>>& grid, vector<vector<int>>& dist, int x1, int y1) {
    int n = grid.size();
    int m = grid[0].size();
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
    dist[x1][y1] = grid[x1][y1];
    pq.push({dist[x1][y1], {x1, y1}});
    
    vector<int> dx = {-1, 1, 0, 0};
    vector<int> dy = {0, 0, -1, 1};
    
    while (!pq.empty()) {
        auto [d, pos] = pq.top(); 
        pq.pop();
        int x = pos.first;
        int y = pos.second;
        
        if (d > dist[x][y]) continue;
        
        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 0 && nx < n && ny >= 0 && ny < m){
                if (dist[x][y] + grid[nx][ny] < dist[nx][ny]) {
                    dist[nx][ny] = dist[x][y] + grid[nx][ny];
                    pq.push({dist[x][y] + grid[nx][ny], {nx, ny}});
                }
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    int x1, y1;
    cin >> x1 >> y1;
    gridDijkstra(grid, dist, x1, y1);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << dist[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}