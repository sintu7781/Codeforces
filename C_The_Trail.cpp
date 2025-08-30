#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        long long a[n][m];
        string s;
        cin >> s;
        vector<long long> row(n, 0);
        vector<long long> col(m, 0);
        for (int i = 0; i < n;i++) {
            for (int j = 0; j < m;j++) {
                cin >> a[i][j];   
            }
        }
        for (int i = 0; i < m;i++) {
            for (int j = 0; j < n;j++) {
                col[i] += a[j][i];
                row[j] += a[j][i];
            }
        }
        int r = 0, c = 0;
        for (int i = 0; i < n + m - 2;i++) {
            if(s[i] == 'D') {
                a[r][c] = row[r] * (-1);
                col[c] += a[r][c];
                r++;
            } else {
                a[r][c] = col[c] * (-1);
                row[r] += a[r][c];
                c++;
            }
        }
        a[r][c] = row[r] * (-1);
        for (int i = 0; i < n;i++) {
            for (int j = 0; j < m;j++) {
                cout << a[i][j] << " ";   
            }
            cout << endl;
        }
    }
    return 0;
}