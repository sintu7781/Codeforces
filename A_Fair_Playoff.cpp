#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,arr[4],max,smax,x,y;
    cin >> t;
    while(t--)
    {
        x=0;
        y=1;
        for(int i=0;i<4;i++)
        {
            cin >> arr[i];
        }
        max = arr[0];
        smax = arr[1];
        for(int i=0;i<4;i++)
        {
            if(arr[i] > max)
            {
                max = arr[i];
                smax = arr[i-1];
                x = i;
            }
        }
        for(int i=0;i<4;i++)
        {
            if(arr[i] >= smax && arr[i] != max)
            {
                smax = arr[i];
                y = i;
            }
        }
        if(x==0 || x==1)
        {
            if(y==0 || y==1) cout << "NO" << endl;
            else cout << "YES" << endl;
        }
        else
        {
            if(y==0 || y==1) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }
    return 0 ;
}