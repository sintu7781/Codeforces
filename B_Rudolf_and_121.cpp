#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[200000];
        bool x = false;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=1;i<n-1;i++)
        {
            a[i] -= 2*a[i-1];
            a[i+1] -= a[i-1];
            a[i-1] = 0;
            if(a[i] < 0 || a[i+1] < 0)
            {
                x = true;
                break;
            }
        }
        if(x) cout << "NO\n";
        else
        {
            if(a[n-2] == 0 && a[n-1] == 0) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0 ;
}
