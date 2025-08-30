#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> v(m,vector<int>(3));
    for (int i = 0; i < m;i++) {
        for (int j = 0; j < 3;j++) {
            cin >> v[i][j];
        }
    }
    vector<pair<int, int>> adj[n+1];
    for (int i = 0; i < m;i++) {
        adj[v[i][0]].push_back({v[i][1], v[i][2]});
        adj[v[i][1]].push_back({v[i][0], v[i][2]});
    }
    vector<bool> visited(n+1, false);
    vector<int> dist(n + 1, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> parent(n + 1, -1);
    pq.push({0, 1});
    dist[1] = 0;
    while(!pq.empty()) {
        int node = pq.top().second;
        pq.pop();
        if(visited[node])
            continue;
        visited[node] = true;
        for (int i = 0; i < adj[node].size();i++) {
            int next = adj[node][i].first;
            int weight = adj[node][i].second;
            if(!visited[next] && dist[node]+weight < dist[next]) {
                parent[next] = node;
                dist[next] = dist[node] + weight;
                pq.push({dist[next], next});
            }
        }
    }
    if(parent[n] == -1) {
        cout << -1;
    } else {
        vector<int> ans;
        int path = n;
        while(path != -1) {
            ans.push_back(path);
            path = parent[path];
        }
        for (int i = ans.size() - 1; i >= 0;i--) {
            cout << ans[i] << " ";
        }
    }
    return 0;
}