#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int l[n], r[n];
        string s = "";
        vector<int> m(2*n+5,0);
        int x = 0;
        for (int i = 0; i < n;i++) {
            cin >> l[i] >> r[i];
            if(l[i] == r[i]) {
                if(m[l[i]] == 0)
                    x++;
                m[l[i]]++;
            }
        }
        for (int i = 0; i < n;i++) {
            if(l[i] != r[i]) {
                if(r[i]-l[i]+1 > min(n,x)) {
                    s += '1';
                } else {
                    bool flag = false;
                    for (int j = l[i]; j <= r[i];j++)
                    {
                        if(m[j] == 0) {
                            flag = true;
                            break;
                        }
                    }
                    if(flag)
                        s += '1';
                    else
                        s += '0';
                }
            } else {
                if(m[l[i]] > 1)
                    s += '0';
                else
                    s += '1';
            }
        }
        cout << s << endl;
    }
    return 0;
}