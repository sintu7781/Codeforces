#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        sort(a, a + n);
        bool flag = true;
        for (int i = 1; i < n;i+=2) {
            if(i+1 < n && a[i] != a[i+1]) {
                flag = false;
                break;
            }
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
    return 0;
}