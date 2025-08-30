#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n;i++)
            cin >> a[i];
        int b[n];
        int m = INT_MIN;
        vector<int> v(n);
        for (int i = 0; i < n;i++) {
            cin >> b[i];
            v[i] = a[i] - b[i];
            m = max(m, v[i]);
        }
        int count = 0;
        vector<int> ans;
        for (int i = 0; i < n;i++) {
            if(v[i] == m) {
                count++;
                ans.push_back(i);
            }
        }
        cout << count << "\n";
        for (int i = 0; i < count;i++) {
            cout << ans[i]+1 << " ";
        }
        cout << "\n";
    }
    return 0;
}