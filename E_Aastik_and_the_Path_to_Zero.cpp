#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int x, y;
        cin >> x >> y;
        int a, b;
        cin >> a >> b;
        if(2*a < b) {
            cout << 1LL * (x + y) * a << endl;
            continue;
        }
        cout << (1LL*min(x, y) * b) + (1LL*(max(x, y) - min(x, y)) * a) << endl;
    }
    return 0;
}