#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[5][5],x,y;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin >> arr[i][j];
            if(arr[i][j] == 1)
            {
                x=i;
                y=j;
            }
        }
    }    
        int ans1 = (2-x);
        int ans2 = (2-y);
        if(ans1 < 0 || ans2 < 0)
        {
            if(ans1 < 0 && ans2 < 0)
            {
                ans1 = ans1*(-1);
                ans2 = ans2*(-1);
            }
            else if(ans2 < 0) ans2 = ans2*(-1);
            else 
            {
                ans1 = ans1*(-1);
                
            }
        }
        cout << ans1+ans2;
    
    return 0 ;
}