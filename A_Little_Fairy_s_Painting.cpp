#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        unordered_set<int> s;
        for (int i = 0; i < n;i++) {
            cin >> a[i];
            s.insert(a[i]);
        }
        sort(a.begin(), a.end());
        cout << *lower_bound(a.begin(), a.end(), s.size()) << endl;
    }
    return 0;
}