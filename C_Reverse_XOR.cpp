#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        bool flag = true;
        int setbits = __builtin_popcount(n);
        string s = "";
        while(n) {
            int rem = n % 2;
            n >>= 1;
            if(rem == 0 && s.size() == 0)
                continue;
            s.push_back(rem + '0');
        }
        int i = 0;
        int j = s.size() - 1;
        while(i < j) {
            if(s[i] != s[j]) {
                flag = false;
                break;
            }
            i++;
            j--;
        }
        cout << (flag && setbits%2 == 0 ? "YES\n" : "NO\n");
    }
    return 0;
}