#include <bits/stdc++.h>
using namespace std;


int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    cin >> s;
    stack<char> stk;
    int i = 0;
    int cnt = 0;
    while(i < s.length()) {
        if(s[i] == '(') {
            // stk.pop();
            i++;
            stk.push(s[i]);
            cnt++;
        } else if(s[i] == ')' && !stk.empty()) {
            cnt++;
            stk.pop();
            i++;
            // i++;
            // stk.push(s[i]);
            // cnt++;
        } else if(stk.empty() && s[i] == ')' && i == s.length()-1) {
            // i++;
            break;
            // stk.pop();
            // cout << cnt;
        }  else {
            i++;
            // break;
            stk.empty();
        }
    }
    if(!stk.empty()) {
        cout << cnt - stk.size();
        // stk.empty();
    } else {
        cout << cnt;
    }

}
