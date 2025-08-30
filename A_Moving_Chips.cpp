#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,a[50],x,y,count;
    cin >> t;
    while(t--)
    {
        cin >> n;
        x=0;
        y=n-1;
        count = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i] == 1)
            {
                x = i;
                break;
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            if(a[i] == 1)
            {
                y = i;
                break;
            }
        }
        for(int i=x+1;i<y;i++)
        {
            if(a[i] == 0) count++;
        }
        cout << count << endl;
    }
    return 0 ;
}