#include<bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        int mx = 0;
        for (int i = 0; i < n - 1;i++) {
            mx = max(mx, min(a[i], a[i + 1]));
        }
        for (int i = 0; i < n - 2;i++) {
            mx = max(mx, min(a[i], a[i + 2]));
        }
        cout << mx << endl;
    }
    return 0;
}