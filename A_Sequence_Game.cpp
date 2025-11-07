#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int mn = INT_MAX;
        int mx = INT_MIN;
        vector<int> a(n);
        for (int i = 0; i < n;i++) {
            cin >> a[i];
            mn = min(mn, a[i]);
            mx = max(mx, a[i]);
        }
        int x;
        cin >> x;
        if(mn <= x && mx >= x)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}