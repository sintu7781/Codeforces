#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    vector<int> a(n);
    vector<int> prefix(n + 1, 0);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        prefix[i + 1] = prefix[i] + a[i];
    }
    int i = 0;
    int j = 1;
    int ans = 0;
    while(j <= n) {
        if(prefix[j] - prefix[i] <= t) {
            ans = max(ans, j - i);
            j++;
        } else {
            i++;
        }
    }
    cout << ans << endl;
    return 0;
}