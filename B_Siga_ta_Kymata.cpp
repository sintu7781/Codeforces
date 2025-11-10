#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n);
    int pos1 = -1;
    int posN = -1;
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
        if(p[i] == 1)
            pos1 = i + 1;
        if(p[i] == n)
            posN = i + 1;
    }
    string x;
    cin >> x;
    if (x[0] == '1' || x[n - 1] == '1' || x[pos1-1] == '1' || x[posN-1] == '1') {
        cout << -1 << "\n";
        return;
    }
    cout << "5\n";
    cout << min(pos1, posN) << " " << max(pos1, posN) << "\n";
    cout << "1 " << pos1 << "\n";
    cout << "1 " << posN << "\n";
    cout << pos1 << " " << n << "\n";
    cout << posN << " " << n << "\n";
    return;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}