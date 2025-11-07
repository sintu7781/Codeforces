#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<vector<int>> fac(200001);
    for (int i = 2; i < 200001;i++) {
        if(!fac[i].empty())
            continue;
        for (int j = i; j < 200001;j+=i)
            fac[j].push_back(i);
    }
    while (t--)
    {
        int n;
        cin >> n;
        int a[n], b[n];
        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            cin >> b[i];

        unordered_map<int, int> cnt;
        int ans = INT_MAX;
        for (int i = 0; i < n;i++) {
            for(int j:fac[a[i]]) {
                if(cnt[j] > 0) {
                    ans = 0;
                    break;
                }
                cnt[j]++;
            }
            if(ans == 0)
                break;
        }
        if(ans == 0) {
            cout << "0\n";
            continue;
        }
        for (int i = 0; i < n;i++) {
            for(int j:fac[a[i]]) 
                cnt[j]--;

            for(int j:fac[a[i]+1]) {
                if(cnt[j] > 0) {
                    ans = 1;
                    break;
                }
            }

            if(ans == 1)
                break;

            for(int j:fac[a[i]])
                cnt[j]++;
        }
        cout << ans << "\n";
    }
    return 0;
}