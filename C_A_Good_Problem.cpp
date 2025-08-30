#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        long long n, l, r, k;
        cin >> n >> l >> r >> k;
        if(n&1) {
            cout << l << endl;
            continue;
        }
        if(n == 2) {
            cout << -1 << "\n";
            continue;
        }
        long long ans = 1;
        bool flag = false;
        while(ans <= r) {
            if(ans > l) {
                flag = true;
                if(k <= n-2) {
                    cout << l << endl;
                } else {
                    cout << ans << endl;
                }
                break;
            }
            ans <<= 1;
        }
        if(!flag)
            cout << -1 << "\n";
    }
    return 0;
}