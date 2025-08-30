#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<vector<int>> v(101);
    int x = 4;
    v[6] = {1, 1, 2, 3, 1, 2};
    for (int i = 7; i < 101;i++) {
        vector<int> temp;
        temp.push_back(1);
        temp.push_back(1);
        temp.push_back(2);
        temp.push_back(x++);
        for (int j = 4; j < i;j++) {
            temp.push_back(v[i - 1][j-1]);
        }
        v[i] = temp;
    }
        while (t--)
        {
            int n;
            cin >> n;
            for (int i = 0; i < n;i++) {
                cout << v[n][i] << " ";
            }
            cout << endl;
        }
    return 0;
}