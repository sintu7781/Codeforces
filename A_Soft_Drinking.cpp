#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k,l,c,d,p,nl,np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    int total = (k*l)/nl;
    int lime = (c*d);
    int salt = p/np;
    int ans = min(total,lime);
    int ans1 = min(ans,salt);
    cout << ans1/n;
    return 0 ;
}