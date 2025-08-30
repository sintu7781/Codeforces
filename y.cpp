#include<bits/stdc++.h>
using namespace std;

int fun(char ch[10][10],int n)
{
    for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(ch[i][j] == '1') return i;
            }
        }
        return -1;
}

int main(){
    int t,n,x,y,z,p;
    cin >> t;
    char arr[10][10];
    while(t--)
    {
        x=0;
        y=0;
        z=0;
        cin >> n;
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                cin >> arr[i][j];
            }
        }
        p=fun(arr,n);
        for(int i=p;i<p+2;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j] == '1')
                {
                    x++;
                    y++;
                }
            }
            z=x;
            x=0;
        }
        if(z*2==y || fun(arr,n) == -1) cout << "SQUARE" << endl;
        else cout <<"TRIANGLE" << endl;

    }
    return 0 ;
}