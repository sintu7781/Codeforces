#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int a[n];
        long long sum = 0;
        map<long long, long long> m;
        m[0]++;
        bool flag = false;
        for (int i = 0; i < n;i++) {
            cin >> a[i];
            if(i%2 == 0)
                a[i] *= -1;
            sum += a[i];
            if(m[sum] && !flag)
                flag = true;
            m[sum]++;
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
    return 0;
}