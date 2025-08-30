#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++) cin >> a[i];
    int min = INT_MAX;
    int max = INT_MIN;
    int ans = 0;
    for(int i=0;i<n;i++)
    {
        if(a[i] > max || a[i] < min) ans++;
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
        
    }
    cout << ans-1;
    return 0;
}