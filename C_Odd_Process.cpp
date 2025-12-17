#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> even, odd;
        int mx = 0;
        for (int i = 0; i < n;i++) {
            int a;
            cin >> a;
            if(a&1) {
                odd.push_back(a);
            } else {
                even.push_back(a);
            }
            mx = max(mx, a);
        }
        if(odd.empty()) {
            for (int i = 0; i < n;i++) {
                cout << "0 ";
            }
        } else if(even.empty()) {
            for (int i = 0; i < n;i++) {
                if(i&1) {
                    cout << 0 << " ";
                } else {
                    cout << mx << " ";
                }
            }
        } else {
            sort(odd.rbegin(), odd.rend());
            sort(even.rbegin(), even.rend());
            int even_len = even.size();
            int odd_len = odd.size();
            cout << odd[0] << " ";
            long long sum = odd[0];
            for (int i = 0; i < even_len;i++) {
                sum += even[i];
                cout << sum << " ";
            }
            for (int i = 1; i < odd_len - 1;i++) {
                if(i&1)
                    sum -= even[even_len - 1];
                else
                    sum += even[even_len - 1];
                cout << sum << " ";
            }
            if(odd_len > 1) {
                if(odd_len&1) {
                    cout << sum + even[even_len - 1];
                } else {
                    cout << 0;
                }
            }
        }
        cout << endl;
    }
    return 0;
}