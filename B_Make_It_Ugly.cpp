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
        int x = a[0];
        int y = 0;
        int ans = n;
        for (int i = 1; i < n;i++) {
            if(a[i] != x) {
                ans = min(ans, i - y);
                y = i+1;
            }
        }
        ans = min(ans, n - y);
        cout << (ans == n ? -1 : ans) << endl;
    }
    return 0;
}