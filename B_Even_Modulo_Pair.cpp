#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n;i++){
            cin >> a[i];
        }
        if(a[0] == 1) {
            cout << a[0] << " " << a[1] << "\n";
            continue;
        }
        vector<int> even;
        for (int& i : a) {
            if (i % 2 == 0) {
                even.push_back(i);
                if (even.size() == 2) break;
            }
        }
        if (even.size() >= 2) {
            cout << even[0] << " " << even[1] << "\n";
            continue;
        }
        bool flag = false;
        int limit = min(n, 100);
        for (int i = 0; i < limit && !flag; i++) {
            for (int j = i + 1; j < n; j++) {
                if ((a[j] % a[i]) % 2 == 0) {
                    cout << a[i] << " " << a[j] << "\n";
                    flag = true;
                    break;
                }
            }
        }
        
        if (!flag) {
            cout << "-1\n";
        }
    }
    return 0;
}