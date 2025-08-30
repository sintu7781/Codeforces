#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        long long a[n + 1];
        a[0] = 0;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        sort(a+1,a+n+1);
        for (int i = 2; i <= n;i++) {
            a[i] += a[i - 1];
        }
        long long ans = 0;
        for (int i = 0; i <= k; i++)
        {
            ans = max(ans, a[n -k+i]-a[i * 2]);
        }

        cout << ans << endl;
    }
    return 0;
}