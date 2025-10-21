#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    int ab = 0;
    int ba = 0;
    int aba = 0;
    int bab = 0;
    for (int i = 0; i < n-1;i++) {
        if(s[i] == 'A' && s[i+1] == 'B') {
            ab++;
            if(i+2 < n && s[i+2] == 'A')
                aba++;
        }
        if(s[i] == 'B' && s[i+1] == 'A') {
            ba++;
            if(i+2 < n && s[i+2] == 'B')
                bab++;
        }
    }
    if(aba > 1 || bab > 1) {
        cout << "YES";
    } else if(ab == 0 || ba == 0) {
        cout << "NO";
    } else if(max(ab, ba) == aba+bab) {
        cout << "NO";
    } else
        cout << "YES";
    return 0;
}