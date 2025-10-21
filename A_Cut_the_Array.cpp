#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> pref(n);
        pref[0] = a[0] % 3;
        for (int i = 1; i < n; i++) {
            pref[i] = (pref[i-1] + a[i]) % 3;
        }
        int total = pref[n-1];

        bool found = false;
        int l = 0, r = 0;

        for (int i = 0; i < n-2 && !found; i++) {
            for (int j = i+1; j < n-1 && !found; j++) {
                int r1 = pref[i];
                int r2 = (pref[j] - pref[i] + 3) % 3;
                int r3 = (total - pref[j] + 3) % 3;

                if ((r1 == r2 && r2 == r3) || 
                    (r1 != r2 && r2 != r3 && r1 != r3)) {
                    l = i+1;
                    r = j+1;
                    found = true;
                }
            }
        }

        if (!found) cout << "0 0\n";
        else cout << l << " " << r << "\n";
    }

    return 0;
}
