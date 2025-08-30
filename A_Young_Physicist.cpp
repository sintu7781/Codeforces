#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,sum,x=0;
    cin >> n;
    int arr[1000][3];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin >> arr[i][j];
        }
    }
    for(int i=0;i<3;i++)
    {
        sum = 0;
        for(int j=0;j<n;j++)
        {
            sum = sum + arr[j][i];
        }
        if(sum != 0)
        {
            cout << "NO";
            break;
        }
        else x=1;
    }
    if(x==1) cout << "YES";
    
}