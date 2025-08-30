#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        int ans = 0;
        unordered_map<int, int> m;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            if(m[k-x] > 0) {
                int min_count = min(m[x]+1, m[k - x]);
                ans += min_count;
                m[k - x] -= min_count;
                m[x] -= min_count-1;
            } else
                m[x]++;
        }
        cout << ans << endl;
    }
    return 0;
}