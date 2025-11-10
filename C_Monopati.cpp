#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<vector<int>> a(2, vector<int>(n));
        for (int i = 0; i < 2;i++) {
            for (int j = 0; j < n;j++) {
                cin >> a[i][j];
            }
        }
        vector<int> prefix_min(n), prefix_max(n), suffix_min(n), suffix_max(n);
        prefix_min[0] = a[0][0];
        prefix_max[0] = a[0][0];
        for (int i = 1; i < n;i++) {
            prefix_min[i] = min(prefix_min[i - 1], a[0][i]);
            prefix_max[i] = max(prefix_max[i - 1], a[0][i]);
        }
        suffix_min[n-1] = a[1][n-1];
        suffix_max[n-1] = a[1][n-1];
        for (int i = n-2; i >= 0;i--) {
            suffix_min[i] = min(suffix_min[i + 1], a[1][i]);
            suffix_max[i] = max(suffix_max[i + 1], a[1][i]);
        }
        vector<pair<int, int>> v(n);
        int mn = 2*n + 1;
        int mx = 0;
        long long ans = 0;
        for (int i = 0; i < n;i++) {
            int l = min(prefix_min[i], suffix_min[i]);
            int r = max(prefix_max[i], suffix_max[i]);
            if(l <= mx && r >= mn) {
                continue;
            }
            if(l <= mx && r <= mn) {
                ans += 1LL * l * (mn - r);
            } else if(l >= mx && r >= mn) {
                ans += 1LL * (l - mx) * (2*n - r + 1);
            } else {
                ans += 1LL * (l - mx) * (mn - r);
            }
            mx = max(mx, l);
            mn = min(mn, r);
        }
        cout << ans << "\n";
    }
    return 0;
}