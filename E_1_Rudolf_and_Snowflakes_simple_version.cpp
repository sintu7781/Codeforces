#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    unordered_map<int, bool> m;
    while(t--) {
        int n;
        cin >> n;
        if(m[n]) {
            cout << "YES\n";
            continue;
        }
        if(n < 7) {
            cout << "NO\n";
            continue;
        }
        bool flag = false;
        int sum = 0;
        for (int i = 2; i*i+i < n;i++) {
            for (int j = 0; j < n;j++) {
                sum += pow(i, j);
                if(sum == n) {
                    flag = true;
                    break;
                }
                if(sum > n) {
                    sum = 0;
                    break;
                }
            }
            if(flag)
                break;
        }
        if(flag) {
            m[n] = true;
            cout << "YES\n";
        }
        else
            cout << "NO\n";
    }
    return 0;
}