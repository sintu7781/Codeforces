#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int p[n];
        int prev = 0;
        bool flag = true;
        bool ans = true;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            if(prev > x)
                flag = false;
            if(prev > x && flag)
                ans = false;
            if(prev < x && !flag)
                ans = false;
            prev = x;
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
    return 0;
}