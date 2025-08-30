#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int prev;
        cin >> prev;
        bool flag = true;
        for (int i = 1; i < n;i++) {
            int x;
            cin >> x;
            if(prev > x) {
                flag = false;
            }
            if(flag) {
                x -= prev;
                prev = x;
            }
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
    return 0;
}