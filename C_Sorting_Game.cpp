#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        string t = s;
        sort(t.begin(), t.end());
        if(s == t) {
            cout << "Bob\n";
            continue;
        }
        vector<int> ans;
        int i = 0;
        int j = n - 1;
        while(i < j) {
            while(s[i] != '1')
                i++;
            while(s[j] != '0')
                j--;
            if(i < n && j >= 0 && i < j) {
                ans.push_back(i);
                ans.push_back(j);
                i++;
                j--;
            } else
                break;
        }
        sort(ans.begin(), ans.end());
        cout << "Alice\n"
            << ans.size() << "\n";
        for (int& i:ans)
            cout << i+1 << " ";
        cout << endl;
    }
    return 0;
}