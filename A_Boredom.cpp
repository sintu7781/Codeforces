#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int mx = INT_MIN;
    vector<int> freq(100001, 0);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        freq[a[i]]++;
        mx = max(mx, a[i]);
    }
    vector<long long> dp(mx+1, 0);
    dp[1] = freq[1];
    for (int i = 2;i<=mx;i++) {
        dp[i] = max(dp[i - 1], dp[i - 2] + 1LL * freq[i] * i);
    }
    cout << dp[mx];
    return 0;
}