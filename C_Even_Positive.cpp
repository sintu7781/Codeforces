#include <bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        stack<pair<char,int>> st;
        int ans = 0;
        for (int i = 0; i < n;i++) {
            if(s[i] == '_') {
                if(st.empty()) {
                    st.push({'(',i});
                } else {
                    ans += (i - st.top().second);
                    st.pop();
                }
            } else if(s[i] == '(') {
                st.push({s[i],i});
            } else {
                ans += (i - st.top().second);
                st.pop();
            }
        }
        cout << ans << endl;
    }
}