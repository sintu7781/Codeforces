#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int a1, a2, a4, a5;
        cin >> a1 >> a2 >> a4 >> a5;
        int a3 = a5 - a4;
        int ans1 = 1;
        if(a3 == a1+a2)
            ans1++;
        if(a4 == a3+a2)
            ans1++;
        int ans2 = 1;
        a3 = a1 + a2;
        if(a4 == a3+a2)
            ans2++;
        if(a5 == a3+a4)
            ans2++;
        cout << max(ans1,ans2) << endl;
    }
    return 0;
}