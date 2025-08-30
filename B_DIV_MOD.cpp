#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int l,r,a;
        cin >> l >> r >> a;
        int div1 = l/a;
        int div2 = r/a;
        int mod1 = l%a;
        int mod2 = r%a;
        int ans;
        if(div1 == div2)
        {
            ans = div2 + mod2;
        }
        else
        {
            int maxi = div2+mod2;
            int x = div2 - 1 + a-1;
            ans = max(maxi,x);
        }
        cout << ans << endl;
    }
    return 0 ;
}