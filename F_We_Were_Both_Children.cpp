#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> count(n + 1, 0);
        vector<int> max_count(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if(x <= n) count[x]++;
        }
        int ans = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = i; j <= n;j += i) {
                max_count[j] += count[i];
                ans = max(ans, max_count[j]);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}