#include<bits/stdc++.h>
using namespace std;

int main() {
    // #ifndef ONLINE_JUDGE
    // freopen("intput.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        int n;
        long long k;
        cin >> n >> k;
        long long a[n];
        long long sum = 0;
        for (int i = 0; i < n;i++) {
            cin >> a[i];
            sum += a[i];
        }
        if(sum <= k) {
            cout << n << endl;
            continue;
        }
        int i = 0;
        int j = n - 1;
        int count = 0;
        bool start = true;
        while(i <= j) {
            if(a[i] == a[j]) {
                k -= 2 * a[i] - 1;
                if(start) {
                    a[j] = 1;
                    i++;
                    start = false;
                } else {
                    a[i] = 1;
                    j--;
                    start = true;
                }
            } else if(a[i] < a[j]) {
                k -= 2 * a[i];
                a[j] -= a[i];
                if(start) {
                    k++;
                    a[j]++;
                }
                start = false;
                i++;
            } else {
                k -= 2 * a[j] - 1;
                a[i] -= a[j] - 1;
                if(start) {
                    k--;
                    a[i]--;
                }
                start = true;
                j--;
            }
            if(k >= 0)
                count++;
            else
                break;
        }
        cout << count << endl;
    }
    return 0;
}