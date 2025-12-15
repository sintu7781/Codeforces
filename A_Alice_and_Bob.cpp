#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, a;
        cin >> n >> a;
        int lessA = 0;
        int moreA = 0;
        int equalA = 0;
        for (int i = 0; i < n;i++) {
            int x;
            cin >> x;
            if(x > a)
                moreA++;
            else if(x < a)
                lessA++;
            else
                equalA++;
        }
        n -= equalA;
        if(lessA < moreA)
            cout << a + 1 << "\n";
        else
            cout << a - 1 << "\n";
    }
    return 0;
}