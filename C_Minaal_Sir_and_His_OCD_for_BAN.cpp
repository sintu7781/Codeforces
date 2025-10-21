#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        cout << (n + 1) / 2 << endl;
        int i = 0;
        int j = 3 * n - 2;
        while(i < j) {
            cout << i + 1 << " " << j + 1 << endl;
            i += 3;
            j -= 3;
        }
    }
    return 0;
}