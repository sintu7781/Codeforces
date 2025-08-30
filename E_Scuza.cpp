#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        long long a[n],k[q],ans[q+1],temp[q];
        
        map<long long,long long> m;
        ans[0] = 0;
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<q;i++) 
        {
            cin >> k[i];
            temp[i] = k[i];
        }
        sort(k,k+q);
        int j = 0;
        for(int i=0;i<q;i++)
        {
            long long sum = 0;
            while(j < n && a[j] <= k[i])
            {
                sum += a[j];
                j++;
            }
            
            ans[i+1] = ans[i] + sum;
            m[k[i]] = ans[i+1];
        }
        for(int i=0;i<q;i++) cout << m[temp[i]] << " ";
        cout << endl;
    }
    return 0;
}