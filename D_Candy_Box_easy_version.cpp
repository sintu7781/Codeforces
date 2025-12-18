#include<bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    while(q--) {
        int n;
        cin >> n;
        unordered_map<int, int> m;
        for (int i = 0; i < n;i++) {
            int a;
            cin >> a;
            m[a]++;
        }
        vector<int> v;
        for(auto& i:m) {
            v.push_back(i.second);
        }
        sort(v.rbegin(), v.rend());
        int ans = 0;
        int curr = INT_MAX;
        for (int &i:v) {
            if(curr > i) {
                ans += i;
                curr = i;
            }
            else {
                ans += curr - 1;
                curr--;
            }
            if(curr == 1)
                break;
        }
        cout << ans << endl;
    }
    return 0;
}