#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[51];
        cin >> n;
        int min = 100;
        bool check = true;
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=n-1;i>=0;i--)
        {
            if(a[i] <= min)
            {
                min = a[i];
            }
            else
            {
                if(a[i]%10 <= min) min = a[i]%10;
                else 
                {
                    check = false;
                    break;
                }
                if(a[i]/10 <= min) min = a[i]/10;
                else
                {
                    check = false;
                    break;
                } 
            }
            
            
        }
        
        if(check) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0 ;
}