#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,k;
        cin >> n >> k;
        long long a[n];
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        if(k > 2) {
            cout << 0 << "\n";
            continue;
        }
        if(k == 1) {
            sort(a, a + n);
            long long ans = a[0];
            for (int i = 0; i < n - 1; i++) {
                ans = min(ans, a[i + 1] - a[i]);
            }
            cout << ans << "\n";
            continue;
        }
        long long ans = a[0];
        sort(a, a + n);
        for (int i = 0; i < n - 1;i++) {
            for (int j = i + 1; j < n;j++) {
                long long x = a[j] - a[i];
                ans = min(ans, x);
                int y = lower_bound(a, a+ i+1, x) - a;
                ans = min(ans, abs(x - a[y]));
                if(y != 0) ans = min(ans, abs(x - a[y-1]));
            }
            if (ans == 0)
                break;
        }
        cout << ans << "\n";
    }
    return 0;
}