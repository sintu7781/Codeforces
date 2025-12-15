#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ans = 0;
        int count = 0;
        for (int i = 0; i < n;i++) {
            if(s[i] == '1') {
                ans = max(count, ans);
                count = 0;
            } else
                count++;
        }
        if(count != 0) {
            for (int i = 0; i < n;i++) {
                if(s[i] == '1') {
                    ans = max(count, ans);
                    break;
                } else
                    count++;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}