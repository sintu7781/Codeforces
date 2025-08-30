#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n,0);
        vector<int> ans(n);
        for (int i = 0; i < n;i++) {
            string s;
            cin >> s;
            for (int j = i + 1; j < n;j++) {
                if(s[j] == '1')
                    v[i]++;
            }
            for (int j = i - 1; j >= 0;j--) {
                if(s[j] == '0')
                    v[i]++;
            }
        }
        for (int i = 0; i < n;i++) {
            ans[n - 1 - v[i]] = i + 1;
        }
        for (int i = 0; i < n;i++) {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    return 0;
}