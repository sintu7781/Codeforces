#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n, 0);
        for (int i = 0; i < n;i++) {
            int a;
            cin >> a;
            v[a]++;
        }
        int ans = n;
        bool flag = false;
        for (int i = 0; i < n;i++) {
            if(v[i] < 2) {
                if(flag || v[i] == 0) {
                    ans = i;
                    break;
                } else
                    flag = true;
            }
        }
        cout << ans << "\n";
    }
    return 0 ;
}