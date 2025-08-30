#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int b[n];
        ll ans = 0;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            ans += x;
        }
        int max_value = 0;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            ans += x;
            max_value = max(max_value, x);
        }
        cout << ans - max_value << "\n";
    }
    return 0;
}