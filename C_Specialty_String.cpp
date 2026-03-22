#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define all(x) (x).begin(), (x).end()

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    stack<char> st;
    for(char& ch:s) {
        if(!st.empty() && st.top() == ch)
            st.pop();
        else
            st.push(ch);
    }
    cout << (st.empty() ? "YES\n" : "NO\n");
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}