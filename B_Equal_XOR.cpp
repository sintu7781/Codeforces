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
        int a[n],b[n];
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];
        sort(a,a+n);
        sort(b,b+n);
        int ans1[2*k],ans2[2*k];
        int count = 0;
        for(int i=1;i<n;i++)
        {
            if(a[i] == a[i-1]) count++;
        }
        if(count != 0)
        {
            vector<bool> visited1(n,false);
            int j = 0;
            for(int i=1;i<n;i++)
            {
                if(a[i] == a[i-1])
                {
                    ans1[j++] = a[i];
                    ans1[j++] = a[i];
                    visited1[a[i]] = true;
                }
                if(j == 2*k) break;
            }
            vector<bool> visited2(n,false);
            int l = 0;
            for(int i=1;i<n;i++)
            {
                if(b[i] == b[i-1])
                {
                    ans2[l++] = b[i];
                    ans2[l++] = b[i];
                    visited2[b[i]] = true;
                }
                if(l == 2*k) break;
            }
            if(j != 2*k)
            {
                for(int i=0;i<n;i++)
                {
                    if(!visited1[i+1] && !visited2[i+1])
                    {
                        ans1[j++] = i+1;
                        ans2[l++] = i+1;
                    }
                    if(j == 2*k) break;
                }
            }
        }
        else
        {
            for(int i=0;i<2*k;i++)
            {
                ans1[i] = i+1;
                ans2[i] = i+1;
            }
        }
        for(int i=0;i<2*k;i++) cout << ans1[i] << " ";
        cout << endl;
        for(int i=0;i<2*k;i++) cout << ans2[i] << " ";
        cout << endl;
    }
    return 0;
}