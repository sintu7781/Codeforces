#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
        }

        cout << "4\n1 " << n / 2 * 2 << "\n1 " << n / 2 * 2 << "\n"
             << n - 1 << " " << n << "\n"
             << n - 1 << " " << n << "\n";
    }
    return 0;
}