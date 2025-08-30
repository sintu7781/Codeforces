#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s1;
        string s2;
        cin >> s1 >> s2;
        int count = 0;
        for (int i = 0; i < n;i++) {
            if(s1[i] == 'x')
                count++;
            if(s2[i] == 'x')
                count++;
        }
        if(count == 2*n || count == 0) {
            cout << 0 << endl;
            continue;
        }
        count = 0;
        for (int i = 0; i < n;i++) {
            if(s1[i] == 'x' &&)
        }
    }

    return 0;
}