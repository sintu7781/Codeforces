#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<vector<int>> nCr(32, vector<int>(32));
    for(int i=0;i<32;i++) {
        nCr[i][0] = 1;
        for(int j=1;j<=i;j++) {
            nCr[i][j] = nCr[i - 1][j - 1] + nCr[i - 1][j];
        }
    }
    while(t--) {
        int n, k;
        cin >> n >> k;
        int digit = log2(n);
        int ans = digit + 1 > k ? 1 : 0;
        for (int i=0;i<digit;i++) {
            for (int j=0;j<=i;j++) {
                if (i + j + 1 > k) ans += nCr[i][j];
            }
        }
        cout << ans << "\n";
    }
    return 0;
}