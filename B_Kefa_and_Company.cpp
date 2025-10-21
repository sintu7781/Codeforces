#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, d;
    cin >> n >> d;
    map<int, long long> mp;
    long long ans = 0;
    for (int i = 0; i < n;i++) {
        int m;
        cin >> m;
        long long s;
        cin >> s;
        if(mp.find(m) != mp.end())
            mp[m] += s;
        else
            mp[m] = s;
    }
    vector<pair<int, long long>> a;
    a.push_back({0, 0});
    for(auto& i:mp) {
        a.push_back({i.first, a[a.size()-1].second+i.second});
    }
    int x = a.size();
    for (int i = 1; i < x; i++)
    {
        int l = i + 1;
        int r = x - 1;
        int idx = i;
        while (l <= r)
        {
            int mid = (r + l) / 2;
            if (a[mid].first < a[i].first + d)
            {
                l = mid + 1;
                idx = mid;
            }
            else
                r = mid-1;
        }
        ans = max(ans, a[idx].second - a[i - 1].second);
    }
    cout << ans;
    return 0;
}