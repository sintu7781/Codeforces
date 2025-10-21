#include<bits/stdc++.h>
using namespace std;

void dfs(int i, int parent, vector<vector<int>>& adj, vector<int>& a, int cnt, int m, int& ans) {
    if(cnt > m) {
        return;
    }
    int x = 1;
    for(int& j:adj[i]) {
        if(j != parent) {
            x = 0;
            dfs(j, i, adj, a, a[j] * cnt + a[j], m, ans);
        }
    }
    ans += x;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    vector<vector<int>> adj(n);
    for (int i = 1; i < n;i++) {
        int x, y;
        cin >> x >> y;
        adj[y - 1].push_back(x - 1);
        adj[x - 1].push_back(y - 1);
    }
    int ans = 0;
    dfs(0, -1, adj, a, a[0], m, ans);
    cout << ans;
    return 0;
}