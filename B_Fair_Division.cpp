#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[101];
        int count1 = 0,count2 = 0;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            if(a[i] == 1) count1++;
            else count2 += 2;
        }
        if((count1 + count2) % 2 == 0)
        {
            if(count1 == 0 || count2 == 0)
            {
                if(n%2 == 0) cout << "YES\n";
                else cout << "NO\n";
            }
            else cout << "YES\n";
        }
        else cout << "NO\n";
        
    }
    return 0 ;
}