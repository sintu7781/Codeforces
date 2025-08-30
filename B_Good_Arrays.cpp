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
        long long a[n],sum = 0,sum1 = 0,count1 = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            sum += a[i];
            if(a[i] == 1) count1++;
        }
        sum1 += 2*count1;
        if(n == 1) cout << "NO\n";
        else
        {
            if(sum - sum1 >= n-count1) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}