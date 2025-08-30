#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    if(t<0)
    {
        t *= (-1);
        int n = t%10;
        int x = t/10;
        int m = x%10;
        //cout << n << " " << x << " " << m << " ";
        if(n>m)
        {
            t = t/10;
        }
        else
        {
            t = (x/10)*10 + n;
        }
        t *= (-1);
    }
    cout << t;
    return 0 ;
}