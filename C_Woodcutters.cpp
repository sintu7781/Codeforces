#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    int prev = 0;
    int right = 0;
    bool flag = false;
    while(n--) {
        int x, h;
        cin >> x >> h;
        if(flag && right < x) {
            ans++;
            prev = right;
        }
        if(prev == 0)
            ans++;
        else {
            if(x-h > prev) {
                ans++;
                flag = false;
            }
            else {
                right = x + h;
                flag = true;
            }
        }
        prev = x;
    }
    if(flag)
        ans++;
    cout << ans;
    return 0;
}