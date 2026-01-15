#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int s, k, m;
        cin >> s >> k >> m;
        if(k > s) {
            cout << max(s - (m % k), 0) << "\n";
        } else {
            if((m/k) % 2) {
                cout << k - (m % k) << "\n";
            } else {
                cout << s - (m % k) << "\n";
            }
        }
    }
    return 0;
}