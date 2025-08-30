#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[40],x = 0,y = 0;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(i%2 == 0)
            {
                if(a[i]%2 != 0)
                {
                    x++;
                }
            }
            else
            {
                if(a[i]%2 == 0)
                {
                    y++;
                }
            }
        }
        if(y == x)
        {
            cout << x << endl;
        }
        else
        {
            cout << "-1\n";
        }
    }
    return 0 ;
}