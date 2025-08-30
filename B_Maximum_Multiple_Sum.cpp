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
        int ans = 0;
        int maxi = 0;
        for (int i=2; i <= n;i++)
        {
            int sum = 0;
            int j = 1;
            while(i*j <= n)
            {
                sum += i * j;
                j++;
            }
            if(maxi < sum)
            {
                maxi = sum;
                ans = i;
            }
        }
        cout << ans << endl;
    }
    return 0;
}