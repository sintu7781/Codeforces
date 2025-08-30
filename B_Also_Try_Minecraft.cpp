#include<bits/stdc++.h>
using namespace std;

int main()
{
    
        long long n,m;
        cin >> n >> m;
        long long arr[n+1],brr[n+1],crr[n+1];
        for(int i = 1;i<=n;i++) cin >> arr[i];
        brr[1] = 0;
        for(int i=2;i<=n;i++)
        {
            if(arr[i]<arr[i-1]) brr[i] = brr[i-1] + (arr[i-1] - arr[i]);
            else brr[i] = brr[i-1];
        }
        crr[n] = 0;
        for(int i=n-1;i>=1;i--)
        {
            if(arr[i] < arr[i+1]) crr[i] = crr[i+1] + (arr[i+1] - arr[i]);
            else crr[i] = crr[i+1];
        }
        for(int i=1;i<=n;i++) cout << brr[i] << " ";
        cout << endl;
        for(int i=1;i<=n;i++) cout << crr[i] << " ";
        while(m--)
        {
            long long a,b;
            cin >> a >> b;
            // if(a < b) cout << brr[b] - brr[a] << endl;
            // else cout << crr[b] - crr[a] << endl;
        }
    
    return 0;
}