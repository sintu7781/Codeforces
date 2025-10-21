#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    vector<int> prefix(n + 1, 0);
    while(q--) {
        int l, r;
        cin >> l >> r;
        prefix[l - 1]++;
        prefix[r]--;
    }
    for (int i = 1; i <= n;i++) {
        prefix[i] += prefix[i - 1];
    }
    sort(prefix.rbegin(), prefix.rend());
    sort(a.rbegin(), a.rend());
    long long ans = 0;
    for (int i = 0; i < n;i++) {
        if(prefix[i] == 0)
            break;
        ans += (1LL * prefix[i] * a[i]);
    }
    cout << ans;
    return 0;
}