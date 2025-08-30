#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,a[2000];
    cin >> t;
    while(t--)
    {
        int x=0,y=0,b[2000];
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        x = a[0];
        y = a[n-1];
        for(int i=0;i<n-1;i++)
        {
            b[i] = a[i]-a[i+1];
        }
        sort(b,b+n-1);
        sort(a,a+n);
        if(x == a[0] || y == a[n-1]) cout << a[n-1]-a[0] << endl;
        else
        {
            int m = max(b[n-2],max(y-a[0],a[n-1]-x));
            cout << m << endl;
        }
    }
    return 0 ;
}