#include<bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        int n, W;
        cin >> n >> W;
        int w[n];
        for (int i = 0; i < n;i++)
            cin >> w[i];
        sort(w, w + n);
        priority_queue<int> pq;
        int ans = 0;
        for (int i = n - 1; i >= 0;i--) {
            if((pq.empty()) || pq.top() < w[i]) {
                ans++;
                pq.push(W - w[i]);
            } else {
                int x = pq.top();
                pq.pop();
                pq.push(x - w[i]);
            }
        }
        cout << ans << endl;
    }
    return 0;
}