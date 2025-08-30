#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[201];
        bool ans = false;
        for (int i = 0; i < n;i++){
            cin >> a[i];
            if(i != 0 && 2*min(a[i-1],a[i]) > max(a[i-1],a[i])) {
                ans = true;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
    return 0;
}