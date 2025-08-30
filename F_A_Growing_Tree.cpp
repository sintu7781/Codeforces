#include<bits/stdc++.h>
using namespace std;

void solve(vector<pair<int,int>>& child, vector<long long>& nums, int v, long long x) {
    nums[v] += x;
    if(child[v].first != -1) {
        solve(child, nums, child[v].first, x);
    }
    if(child[v].second != -1) {
        solve(child, nums, child[v].second, x);
    }
    return;
}

int main() {
    int T;
    cin >> T;
    while(T--) {
        vector<pair<int,int>> child;
        child.push_back({-1,-1});
        child.push_back({-1,-1});
        vector<long long> nums;
        nums.push_back(0);
        nums.push_back(0);
        int sz = 1;
        int q;
        cin >> q;
        while(q--) {
            int t;
            cin >> t;
            if(t == 1) {
                int v;
                cin >> v;
                sz++;
                child.push_back({-1, -1});
                nums.push_back(0);
                if(child[v].first == -1)
                    child[v].first = sz;
                else
                    child[v].second = sz;
            } else {
                int v;
                long long x;
                cin >> v >> x;
                solve(child, nums, v, x);
            }
        }
        for (int i = 1; i < nums.size();i++) {
            cout << nums[i] << " ";
        }
        cout << endl;
    }
    return 0;
}