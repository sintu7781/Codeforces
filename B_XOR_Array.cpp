#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, l, r;
        cin >> n >> l >> r;
        vector<int> b(n);
        for (int i = 0; i < n;i++) {
            b[i] = i + 1;
        }
        b[r - 1] = l - 1;
        cout << b[0] << " ";
        for (int i = 1; i < n;i++) {
            cout << (b[i - 1] ^ b[i]) << " ";
        }
        cout << endl;
    }
    return 0;
}