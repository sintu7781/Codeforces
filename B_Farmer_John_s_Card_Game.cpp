#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> v(n, vector<int>(m+1));
        for (int i = 0; i < n;i++) {
            for (int j = 0; j < m;j++) {
                cin >> v[i][j];
            }
            sort(v[i].begin(),v[i].begin()+m);
            v[i][m] = i + 1;
        }
        sort(v.begin(), v.end(), [](const vector<int> &a, const vector<int> &b)
             { return a[0] < b[0]; });
        bool flag = false;
        int prev = -1;
        
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (v[j][i] != prev + 1)
                {
                    flag = true;
                    break;
                }
                prev++;
            }
            if (flag)
                break;
        }
        if(flag) {
            cout << -1 << endl;
            continue;
        }
        for (int i = 0; i < n;i++) {
            cout << v[i][m] << " ";
        }
        cout << endl;
    }
    return 0;
}
