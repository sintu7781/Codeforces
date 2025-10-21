#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n), b(k);
        for (int i = 0; i < n;i++)
            cin >> a[i];

        for (int i = 0; i < k;i++)
            cin >> b[i];

        sort(b.begin(), b.end());
        sort(a.rbegin(), a.rend());

        vector<long long> prefix(n+1);
        prefix[0] = 0;

        for (int i = 0; i < n;i++) {
            prefix[i+1] = prefix[i] + a[i];
        }

        long long ans = 0;
        int j = 0;
        for (int i = 0; i < k && j < n;i++) {
            if(b[i] == 1) {
                j++;
                continue;
            }
            if(j + b[i] > n)
                break;
            ans += prefix[j+b[i]] - prefix[j] - a[j+b[i]-1];
            j += b[i];
        }
        while (j < n)
            ans += a[j++];
        cout << ans << "\n";
    }
    return 0;
}