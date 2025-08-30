#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int n,a[100010];
        cin >> n;
        for(int i=0;i<n;i++) cin >> a[i];
        sort(a,a+n);
        long long int min = 1;
        int maxDiff = a[n-1] - a[0];
        for(int i=1;i<n;i++)
        {
            if(a[0] == a[i])
            {
                min++;
            }
            else break;
        }
        long long int max = 1;
        for(int i=n-2;i>=0;i--)
        {
            if(a[n-1] == a[i])
            {
                max++;
            }

        }
        long long int ans;
        if(a[0] == a[n-1])
        {
            ans = (n*(n-1));
        }
        else
        {
            ans = min*max*2;
        }
        cout << ans << endl;
    }
    return 0 ;
}