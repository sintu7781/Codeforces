#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[1000][2],sum=0,ans;
    cin >> n;
    for(int i =0;i<n;i++)
    {
        cin >> a[i][0] >> a[i][1];
    }
    ans = sum;
    for(int i=0;i<n;i++)
    {
        sum = sum + a[i][1] - a[i][0];
        if(ans < sum) ans = sum;
    }
    cout << ans;
    return 0 ;
}