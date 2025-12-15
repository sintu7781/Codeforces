#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        priority_queue<int> pq;
        int digits = 0;
        for (int i = 0; i < n;i++) {
            cin >> a[i];
            string s = to_string(a[i]);
            int cnt = 0;
            for (int j = s.size() - 1; j >= 0;j--) {
                if(s[j] != '0')
                break;
                cnt++;
            }
            if(cnt > 0)
                pq.push(cnt);
            digits += log10(a[i]) + 1 - cnt;
        }
        bool flag = false;
        while(!pq.empty()) {
            if(flag)
                digits += pq.top();
            flag = !flag;
            pq.pop();
        }
        if(digits >= m+1)
            cout << "Sasha\n";
        else
            cout << "Anna\n";
    }
    return 0;
}