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

int main() {
    fastio;
    int t;
    cin >> t;
    string ans = "";
    while (t--) {
        string s;
        cin >> s;
        ll pos;
        cin >> pos;
        int n = s.size();
        int x = 0;
        while(1) {
            if(pos <= n-x)
                break;
            pos -= n - x;
            x++;
        }
        int i = 1;
        string t;
        t.push_back(s[0]);
        while(i < n) {
            if(x > 0 && s[i] < t[t.size()-1]) {
                t.pop_back();
                x--;
            } else {
                t.push_back(s[i]);
                i++;
            }
            
        }
        
        cout << t[pos - 1];
    }
    return 0;
}