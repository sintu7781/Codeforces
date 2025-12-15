#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        int n = s.size();
        if(n == 1) {
            cout << "1\n";
            continue;
        }
        int count1 = 0;
        bool flag1 = false;
        for (int i = 0; i < n;i++) {
            if(s[i] == '<')
                flag1 = true;
            if(s[i] == '<' || (i == 0 && s[i] == '*'))
                count1++;
            else
                break;
        }
        int count2 = 0;
        bool flag2 = false;
        for (int i = n - 1; i >= 0;i--) {
            if(s[i] == '>')
                flag2 = true;
            if(s[i] == '>' || i == n-1 && s[i] == '*')
                count2++;
            else
                break;
        }
        if(!flag1 && !flag2)
            cout << "-1\n";
        else
            cout << max(count1, count2) << "\n";
    }
    return 0;
}