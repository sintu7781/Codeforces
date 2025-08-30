#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,a[50],sum;
    cin >> t;
    while(t--)
    {
        cin >> n;
        sum = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i] > 0) sum = sum + a[i];
            else sum = sum + ((-1)*a[i]);
        }
        cout << sum << endl;
    }
    return 0 ;
}