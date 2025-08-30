#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, l, r;
        cin >> n >> l >> r;
        int arr[n];
        for(int i=0;i<n;i++)
            cin >> arr[i];
        vector<int> a,b;
        for (int i = 0; i < r;i++)
            a.push_back(arr[i]);
        for (int i = l-1; i < n; i++)
            b.push_back(arr[i]);
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        long long sum1 = 0;
        long long sum2 = 0;
        for (int i = 0; i < r - l+1;i++) {
            sum1 += a[i];
            sum2 += b[i];
        }
        cout << min(sum1, sum2) << endl;
    }
    return 0;
}