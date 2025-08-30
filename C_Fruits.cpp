#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int a[n];
    for (int i = 0; i < n;i++)
        cin >> a[i];
    int l = m;
    unordered_map<string,int> count;
    while(l--) {
        string s;
        cin >> s;
        count[s]++;
    }
    sort(a, a + n);
    vector<int> v;
    for(auto& i:count) {
        v.push_back(i.second);
    }
    sort(v.rbegin(),v.rend());
    int minSum = 0;
    int maxSum = 0;
    int i = 0;
    int j = 0;
    int k = 0;
    while(k < m) {
        minSum += a[i] * v[j];
        maxSum += a[n - i - 1] * v[j];
        i++;
        k += v[j];
        j++;
    }
    cout << minSum << " " << maxSum;
}