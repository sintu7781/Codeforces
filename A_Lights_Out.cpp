#include<bits/stdc++.h>
using namespace std;

int main(){
    int a[3][3];
    int ans[3][3];
    for(int i=0;i<3;i++)
    {
        ans[i][0] = 1;
        ans[i][1] = 1;
        ans[i][2] = 1;
    }
    for(int i=0;i<3;i++) cin >> a[i][0] >> a[i][1] >> a[i][2];
    if(a[0][0] %2 != 0)
    {
        ans[0][0] = 0;
        ans[1][0] = 0;
        ans[0][1] = 0;
    }
    if(a[0][1] %2!=0)
    {
        if(ans[0][1] == 1) ans[0][1] = 0;
        else ans[0][1] = 1;
        if(ans[0][0] == 1) ans[0][0] = 0;
        else ans[0][0] = 1;
        if(ans[0][2] == 1) ans[0][2] = 0;
        else ans[0][2] = 1;
        if(ans[1][1] == 1) ans[1][1] = 0;
        else ans[1][1] = 1;
    }
    if(a[0][2] %2!=0)
    {
        if(ans[0][2] == 1) ans[0][2] = 0;
        else ans[0][2] = 1;
        if(ans[0][1] == 1) ans[0][1] = 0;
        else ans[0][1] = 1;
        if(ans[1][2] == 1) ans[1][2] = 0;
        else ans[1][2] = 1;
    }
    if(a[1][0] %2 != 0)
    {
        if(ans[1][0] == 1) ans[1][0] = 0;
        else ans[1][0] = 1;
        if(ans[0][0] == 1) ans[0][0] = 0;
        else ans[0][0] = 1;
        if(ans[2][0] == 1) ans[2][0] = 0;
        else ans[2][0] = 1;
        if(ans[1][1] == 1) ans[1][1] = 0;
        else ans[1][1] = 1;
    }
    if(a[1][1] %2!=0)
    {
        if(ans[0][1] == 1) ans[0][1] = 0;
        else ans[0][1] = 1;
        if(ans[1][0] == 1) ans[1][0] = 0;
        else ans[1][0] = 1;
        if(ans[1][2] == 1) ans[1][2] = 0;
        else ans[1][2] = 1;
        if(ans[1][1] == 1) ans[1][1] = 0;
        else ans[1][1] = 1;
        if(ans[2][1] == 1) ans[2][1] = 0;
        else ans[2][1] = 1;
    }
    if(a[1][2] %2!=0)
    {
        if(ans[0][2] == 1) ans[0][2] = 0;
        else ans[0][2] = 1;
        if(ans[1][1] == 1) ans[1][1] = 0;
        else ans[1][1] = 1;
        if(ans[1][2] == 1) ans[1][2] = 0;
        else ans[1][2] = 1;
        if(ans[2][2] == 1) ans[2][2] = 0;
        else ans[2][2] = 1;
    }
    if(a[2][0] %2 != 0)
    {
        if(ans[1][0] == 1) ans[1][0] = 0;
        else ans[1][0] = 1;
        if(ans[2][0] == 1) ans[2][0] = 0;
        else ans[2][0] = 1;
        if(ans[2][1] == 1) ans[2][1] = 0;
        else ans[2][1] = 1;
    }
    if(a[2][1] %2!=0)
    {
        if(ans[2][0] == 1) ans[2][0] = 0;
        else ans[2][0] = 1;
        if(ans[1][1] == 1) ans[1][1] = 0;
        else ans[1][1] = 1;
        if(ans[2][2] == 1) ans[2][2] = 0;
        else ans[2][2] = 1;
        if(ans[2][1] == 1) ans[2][1] = 0;
        else ans[2][1] = 1;
    }
    if(a[2][2] %2!=0)
    {
        if(ans[1][2] == 1) ans[1][2] = 0;
        else ans[1][2] = 1;
        if(ans[2][1] == 1) ans[2][1] = 0;
        else ans[2][1] = 1;
        if(ans[2][2] == 1) ans[2][2] = 0;
        else ans[2][2] = 1;
    }
    for(int i=0;i<3;i++)
    {
        for(int j =0;j<3;j++)
        {
            cout << ans[i][j];
        }
        cout << endl;
    }
    return 0 ;
}