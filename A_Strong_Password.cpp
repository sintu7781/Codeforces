#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        if(s.size() == 1) {
            if(s[0] == 'a') {
                s.push_back('b');
            } else
                s.push_back('a');
            cout << s << endl;
            continue;
        }
        string ans = "";
        ans += s[0];
        bool flag = false;
        for (int i = 1; i < s.size();i++) {
            if(s[i] == s[i-1] && !flag) {
                if(s[i] == 'a') {
                    ans += 'b';
                } else
                    ans += 'a';
                flag = true;
            }
            ans += s[i];
        }
        if(!flag) {
            if(ans[0] == 'a') {
                ans = 'b' + ans;
            } else
                ans = 'a' + ans; 
        }
        cout << ans << endl;
    }

    return 0;
}