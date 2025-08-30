#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[101],sum = 0,c=0,ans = 0;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        sum += a[i];
    }
    sort(a,a+n);
    for(int i=n-1;i>=0;i--)
    {
        c += a[i];
        sum -= a[i];
        ans++;
        if(c > sum) break;
    }
    cout << ans << endl;
    return 0 ;
}