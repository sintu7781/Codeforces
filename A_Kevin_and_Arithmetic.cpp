#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int odd = 0;
        bool even = 0;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            if(x&1)
                odd++;
            else
                even = true;
            ;
        }
        if(even) {
            cout << odd + 1 << endl;
        } else
            cout << odd-1 << endl;
    }
    return 0;
}