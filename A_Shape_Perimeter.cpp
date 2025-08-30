#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        int ans = 0;
        int x, y;
        cin >> x >> y;
        ans = ans + 4 * m;
        while(n-- > 1) {
            cin >> x >> y;
            ans += 4 * m;
            ans = ans - 2 * (2 * m - x - y);
        }
        cout << ans << endl;
    }
    return 0;
}