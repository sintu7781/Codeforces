#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k;
    cin >> n >> k;
    int a[n],b[n] = {0};
    for(int i=0;i<n;i++) cin >> a[i];
    b[0] = 0;
    for(int i=0;i<k;i++) b[0] += a[i];
    for(int i=1;i<=n-k;i++)
    {
        b[i] = b[i-1] - a[i-1] + a[i+k-1];
    }
    int min = INT_MAX;
    int x  = 0;
    for(int i=0;i<=n-k;i++)
    {
        if(min > b[i])
        {
            min = b[i];
            x = i+1;
        }
    }
    cout << x;
    return 0;
}