#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    vector<int> v(1001, 0);
    int ans = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        v[a[i]]++;
        if(v[a[i]] <= 1)
            ans++;
    }
    sort(v.begin(), v.end());
    cout << v[1000] << " " << ans << endl;
    return 0;
}