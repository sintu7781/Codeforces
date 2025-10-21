#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> weight(n + 1);
        for (int i = 1; i < n;i++) {
            int u, v, x, y;
            cin >> u >> v >> x >> y;
            if(x > y) {
                weight[u] = x - y;
            } else {
                weight[v] = y - x;
            }
        }
        vector<pair<int, int>> pairs;
        for (int i = 1; i <= n;i++) {
            pairs.push_back({weight[i], i});
        }
        sort(pairs.rbegin(), pairs.rend());
        vector<int> ans(n + 1, 0);
        int val = n;
        for(auto& p:pairs) {
            ans[p.second] = val;
            val--;
        }
        for (int i = 1; i <= n;i++)
            cout << ans[i] << " ";
        cout << "\n";
    }
    return 0;
}