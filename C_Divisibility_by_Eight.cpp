#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    int ans = -1;
    for (int i = 0; i < n;i++) {
        if((s[i]-'0')%8 == 0) {
            ans = s[i] - '0';
            break;
        }
        int x = s[i] - '0';
        for (int j = i + 1; j < n;j++) {
            int y = x * 10 + (s[j] - '0');
            if(y % 8 == 0) {
                ans = y;
                break;
            }
            for (int k = j + 1; k < n;k++) {
                int z = y * 10 + (s[k] - '0');
                if(z % 8 == 0) {
                    ans = z;
                    break;
                }
            }
            if(ans != -1)
                break;
        }
        if(ans != -1)
            break;
    }
    if(ans != -1) {
        cout << "YES\n"
             << ans;
    }
    else
        cout << "NO";
        return 0;
}