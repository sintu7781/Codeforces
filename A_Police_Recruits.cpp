#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++) cin >> a[i];
    int sum1 = 0;
    int ans = 0;
    for(int i=0;i<n;i++)
    {
        if(a[i] > 0)
        {
            sum1 += a[i];
        }
        else
        {
            sum1--;
        }
        if(sum1 < 0)
        {
            ans++;
            sum1 = 0;
        }
    }
    cout << ans;
    return 0;
}