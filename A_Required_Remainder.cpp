#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int x,y,n,k,ans;
        cin >> x >> y >> n;
        k = n - (n%x);
        if(n%x == y)
        {
            ans = n;
        }
        else if(n%x > y)
        {
            ans = n - (n%x - y);
        }
        else if(y == 0)
        {
            ans = k;
        }
        else
        {
            ans = k - (x-y);
        }
        cout << ans << endl;
    }
    return 0 ;
}