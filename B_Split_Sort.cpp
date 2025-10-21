#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> p(n+1, false);
        int ans = 0;
        p[0] = true;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            if(!p[x-1])
                ans++;
            p[x] = true;
        }
        cout << ans << endl;
    }
    return 0;
}