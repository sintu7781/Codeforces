#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    queue<int> q;
    unordered_map<int, bool> visited;
    q.push(n);
    visited[n] = true;
    bool flag = false;
    int ans = 0;
    while(!q.empty()) { 
        int len = q.size();
        for (int i = 0; i < len;i++) {
            int x = q.front();
            q.pop();
            if(x == m) {
                flag = true;
                break;
            }
            if(x < m && !visited[2*x]) {
                q.push(2 * x);
                visited[2 * x] = true;
            }
            if(x-1 > 0 && !visited[x-1]) {
                q.push(x - 1);
                visited[x - 1] = true;
            }
        }
        if(flag)
            break;
        ans++;
    }
    cout << ans;
    return 0;
}