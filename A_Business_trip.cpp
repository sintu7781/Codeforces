#include<bits/stdc++.h>
using namespace std;

int main(){
    int k,a[12];
    cin >> k;
    for(int i=0;i<12;i++) cin >> a[i];
    sort(a,a+12);
    int sum = 0;
    int ans = 0;
    for(int i=11;i>=0 && k>sum;i--)
    {
        sum += a[i];
        ans++;
    }
    if(sum >= k) cout << ans << endl;
    else cout << "-1\n";
    return 0 ;
}