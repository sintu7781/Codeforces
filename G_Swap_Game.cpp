#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n;i++) {
            cin >> a[i];
        }
        int mn = *min_element(a.begin() + 1, a.end());
        if((a[0]+mn)&1)
            cout << "Alice" << endl;
        else
            cout << "Bob" << endl;
    }
    return 0;
}