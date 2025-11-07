#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n;i++)
            cin >> a[i];
        vector<int> b(m);
        for (int i = 0; i < m;i++)
            cin >> b[i];
        vector<int> c(m);
        for (int i = 0; i < m;i++) {
            cin >> c[i];
        }
        sort(a.begin(), a.end());
        vector<int> x(m);
        for (int i = 0; i < m; i++) {
            x[i] = i;
        }
        sort(x.begin(), x.end(), [&](int i, int j) {
            return b[i] < b[j];
        });
        priority_queue<pair<int, int>> pq;
        int s = 0;
        int idx = 0;
        int ans = 0;
        priority_queue<int, vector<int>, greater<int>> p;
        for (int& i : a) p.push(i);
        while (!p.empty()) {
            int y = p.top();
            p.pop();
            while (idx < m && b[x[idx]] <= y) {
                pq.push({c[x[idx]], x[idx]});
                idx++;
            }
            
            if (pq.empty()) {
                continue;
            }
            int u = pq.top().first;
            pq.pop();
            ans++;
            if (u > 0) {
                p.push(max(y, u));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}