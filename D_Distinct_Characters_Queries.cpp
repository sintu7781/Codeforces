#include<bits/stdc++.h>
using namespace std;

void build(int i, int l, int r, string& s, vector<vector<bool>>& st) {
    if(l == r) {
        st[i][s[l] - 'a'] = true;
        return;
    }
    int mid = l + (r - l) / 2;
    build(2 * i + 1, l, mid, s, st);
    build(2 * i + 2, mid + 1, r, s, st);
    for (int j = 0; j < 26;j++) {
        st[i][j] = st[2 * i + 1][j] | st[2 * i + 2][j];
    }
}

void update(int i, int l, int r, int idx, char val, string& s, vector<vector<bool>>& st) {
    if(l == r) {
        st[i][s[l] - 'a'] = false;
        s[l] = val;
        st[i][val - 'a'] = true;
        return;
    }
    int mid = l + (r - l) / 2;
    if(idx >= l && idx <= mid)
        update(2 * i + 1, l, mid, idx, val, s, st);
    else
        update(2 * i + 2, mid + 1, r, idx, val, s, st);
    for (int j = 0; j < 26;j++) {
        st[i][j] = st[2 * i + 1][j] | st[2 * i + 2][j];
    }
}

vector<bool> query(int i, int l, int r, int s, int e, vector<vector<bool>>& st) {
    vector<bool> ans(26, false);
    if(l > e || r < s)
        return ans;
    if(l >= s && r <= e)
        return st[i];
    int mid = l + (r - l) / 2;
    vector<bool> left = query(2 * i + 1, l, mid, s, e, st);
    vector<bool> right = query(2 * i + 2, mid+1,r, s, e, st);
    
    for (int j = 0; j < 26;j++) {
        ans[j] = left[j] | right[j];
    }
    return ans;
}

int main() {
    string s;
    cin >> s;
    int n = s.size();
    int size = 4 * n;
    vector<vector<bool>> st(size, vector<bool>(26, false));
    build(0, 0, n - 1, s, st);
    int q;
    cin >> q;
    while(q--) {
        int type;
        cin >> type;
        if(type == 1) {
            int pos;
            cin >> pos;
            char c;
            cin >> c;
            update(0, 0, n - 1, pos - 1, c, s, st);
        } else {
            int l, r;
            cin >> l >> r;
            vector<bool> temp = query(0, 0, n - 1, l-1, r-1, st);
            int ans = 0;
            for (int i = 0; i < 26;i++) {
                if(temp[i])
                    ans++;
            }
            cout << ans << endl;
        }
    }
    return 0;
}