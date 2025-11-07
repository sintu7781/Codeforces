#include<bits/stdc++.h>
using namespace std;

int main() {
    int m, s;
    cin >> m >> s;
    if(m*9 < s || (s == 0 && m != 1)) {
        cout << "-1 -1";
    } else {
        string ans1 = "";
        int sum = 0;
        for (int i = 0; i < m-1;i++) {
            for (char j = '0'; j <= '9';j++) {
                if(i == 0 && j == '0')
                    continue;
                if((m-i-1)*9 >= (s-sum)-(j-'0')) {
                    ans1 += j;
                    sum += (j - '0');
                    break;
                }
            }
        }
        ans1 += ((s - sum) + '0');

        string ans2 = "";
        sum = 0;
        for (int i = 0; i < m-1;i++) {
            for (char j = '9'; j >= '0';j--) {
                if(sum+(j-'0') <= s && (m-i-1)*9 >= (s-sum)-(j-'0')) {
                    ans2 += j;
                    sum += (j - '0');
                    break;
                }
            }
        }
        ans2 += ((s - sum) + '0');

        cout << ans1 << " " << ans2;
    }
    return 0;
}
    