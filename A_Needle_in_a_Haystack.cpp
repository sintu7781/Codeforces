#include<bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while(T--) {
        string s, t;
        cin >> s >> t;
        map<char, int> m1, m2;
        for(char &ch:t) {
            m2[ch]++;
        }
        bool flag = true;
        for(char &ch:s) {
            m1[ch]++;
            if(m2[ch] < m1[ch]) {
                flag = false;
                break;
            }
        }
        if(!flag) {
            cout << "Impossible\n";
            continue;
        }
        string ans = "";
        for(char &i:s) {
            m2[i]--;
        }
        int k = 0;
        for(auto& i:m2) {
            while(k < s.size() && s[k] <= i.first) {
                ans += s[k];
                k++;
            }
            for (int j = 0; j < i.second;j++)
                ans += i.first;
        }
        while(k < s.size()) {
            ans += s[k];
            k++;
        }
        cout << ans << "\n";
    }
    return 0;
}