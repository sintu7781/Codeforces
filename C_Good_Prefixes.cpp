#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        long long a[n];
        for (int i = 0; i < n;i++)
            cin >> a[i];
        long long ans = 0;
        long long maxi = 0;
        long long prefixSum = 0;
        for (int i = 0; i < n;i++)
        {
            if(maxi < a[i])
            {
                prefixSum += maxi;
                maxi = a[i];
            }
            else
            {
                prefixSum += a[i];
            }
            if(prefixSum == maxi)
                ans++;
        }
        cout << ans << endl;
    }
    return 0;
}