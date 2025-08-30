#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[n], b[n];
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        bool flag = false;
        int val = INT_MAX;
        bool already = false;
        ll sum = 0;
        for (int i = 0; i < n;i++) {
            cin >> b[i];
            if(b[i] > a[i]) {
                if(already)
                    flag = true;
                already = true;
                sum += b[i] - a[i];
            } else
                val = min(val, a[i] - b[i]);
        }
        if(flag || val < sum || val == INT_MAX) {
            cout << "NO\n";
        }
        else
            cout << "YES\n";
    }
    return 0;
}