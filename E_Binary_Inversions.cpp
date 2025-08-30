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
        int a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        long long ans1 = 0;
        long long ans2 = 0;
        long long ans3 = 0;
        long long index1 = -1;
        long long index0 = -1;
        for(int i=0;i<n;i++)
        {
            if(a[i] == 0)
            {
                index0 = i;
                break;
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            if(a[i] == 1)
            {
                index1 = i;
                break;
            }
        }
        long long count0 = 0;
        for(int i=n-1;i>=0;i--)
        {
            if(a[i] == 0) count0++;
            else ans1 += count0;
        }
        ans2 = ans1-index0+count0-1;
        ans3 = ans1+index1-count0;
        cout << max(ans1,max(ans2,ans3)) << endl;
    }
    return 0;
}