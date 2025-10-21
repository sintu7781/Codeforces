#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n+1);
        for (int i = 1; i <= n; ++i) cin >> a[i];

        int f = 0;
        while (f < n && a[f+1] == f+1 && a[f+1] != 0) f++;
        int g = 0;
        while (g < n && a[n-g] == n-g && a[n-g] != 0) g++;

        if (f + g >= n) {
            cout << 0 << '\n';
            continue;
        }

        int l = f + 1;
        int r = n - g;

        vector<char> present(n+1, 0);
        for (int i = 1; i <= n; ++i)
            if (a[i] != 0) present[a[i]] = 1;
        
        vector<int> absent;
        for (int v = 1; v <= n; ++v)
            if (!present[v]) absent.push_back(v);

        vector<int> zeros;
        for (int i = l; i <= r; ++i)
            if (a[i] == 0) zeros.push_back(i);

        int k = zeros.size();
        if (k == 0 || k >= 2) {
            cout << (r - l + 1) << '\n';
            continue;
        }
        
        int pos = zeros[0];
        int x = absent.empty() ? -1 : absent[0];

        if (x != pos) {
            cout << (r - l + 1) << '\n';
            continue;
        }
        int firstMis = -1;
        int lastMis = -1;
        for (int i = l; i <= r; ++i) {
            if (a[i] != 0 && a[i] != i) {
                if (firstMis == -1) firstMis = i;
                lastMis = i;
            }
        }
        if (firstMis == -1) cout << 0 << '\n';
        else cout << (lastMis - firstMis + 1) << '\n';
    }
    return 0;
}
