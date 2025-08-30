#include <bits/stdc++.h>
using namespace std;
 
int count_2sort(int &n, int &k, vector<int> &a) {
  int r = 0, count = 0;
  for (int i = 0; i < n - k; i++) {
    r = max(r, i + 1);
    while (2 * a[r] > a[r-1] && r <= i + k) r++;
    if (r - i == k + 1) count++;
  }
  return count;
}
 
int main() {
  int t; cin >> t;
  while (t--) {
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << count_2sort(n, k, a) << endl;
  }
}