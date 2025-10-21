#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        int mx = *max_element(a.begin(), a.end());
        int ans = -1;
        for (int i = 0; i < n;i++) {
            if(a[i] == mx) {
                if(i == 0) {
                    if(a[i+1] < mx) {
                        ans = i + 1;
                        break;
                    }
                }
                else if(i == n-1) {
                    if(a[i-1] < mx) {
                        ans = i + 1;
                        break;
                    }
                }
                else {
                    if(a[i-1] < mx || a[i+1] < mx) {
                        ans = i + 1;
                        break;
                    }
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}